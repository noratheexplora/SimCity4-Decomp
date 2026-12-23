// flags: icl
// d24: vertex transform + clip outcode (Intel-compiled, scheduled x87): transforms (x,y,z) by a 3x4
// matrix (+ optional perspective divide), stores clip-space x,y,z,w and returns a clip bitmask built by
// comparing biased float bit patterns with the viewport limits. Names inferred.
typedef unsigned int u32;
struct d24Xf {
	char pad0[0xB8]; u32 flagsB8;
	char padBC[0x14C - 0xBC];
	float m[12];            // 0x14C 3x4 matrix (A: x,y,z rows) 
	float q[3], qk;         // 0x17C.. perspective row w = q0*x+q1*y+q2*z+qk
	float zk, zs;           // 0x18C, 0x190
	char pad194[0x1A4 - 0x194];
	char ortho;             // 0x1A4
	char pad1A5[3];
	u32 clipX0, clipY0, clipX1, clipY1;   // 0x1A8..0x1B4: viewport limits as biased float bits
	u32 lim_w;                    // 0x1B8
	char pad1BC[0x230 - 0x1BC];
	int offA;               // 0x230
	char pad234[0x250 - 0x234];
	int offB;               // 0x250
	u32 Project(float *out, const float *in);   // 0x8DFB90
};
extern const float DAT_00acc6cc[2];   // {-huge, +huge}: 1/w for |w| below 2^-62, by the sign of w
__forceinline u32 d24Bits(float f) { return *(u32 *)&f; }
#pragma code_seg(".text$008DFB90")
u32 d24Xf::Project(float *out, const float *in)
{
	float x = in[0], y = in[1], z = in[2];
	u32 code;
	if (ortho) {
		out[0] = (m[0] * x + m[3]) + (m[1] * y + m[2] * z);
		out[1] = (m[4] * x + m[5] * y) + (m[6] * z + m[7]);
		out[2] = (m[8] * x + m[10] * z) + (m[9] * y + m[11]);
		out[3] = 1.5f - out[2];
		u32 ex = d24Bits(out[0]) + 0x80000000u;
		u32 ey = d24Bits(out[1]) + 0x80000000u;
		code = 0;
		code = code * 2 + (ex - 1 < clipX1);
		code = code * 2 + (ex < clipX0);
		code = code * 2 + (ey - 1 < clipY1);
		code = code * 2 + (ey < clipY0);
		code ^= 0xA;
		code = code * 2 + (0xBF7FFFFFu < d24Bits(out[2]) + 0x80000000u);
		code = code * 2 + (0xBF800000u < d24Bits(out[2]));
	} else {
		float w = q[0] * x + qk + q[1] * y + q[2] * z;
		out[3] = w;
		float inv;
		if ((d24Bits(w) & 0x7FFFFFFFu) < 0x20800000u)
			inv = DAT_00acc6cc[((int)d24Bits(w) >> 31) + 1];
		else
			inv = 1.0f / w;
		out[3] = inv;
		out[0] = (m[0] * x + m[1] * y + m[3] + m[2] * z) * inv;
		out[1] = inv * (m[4] * x + m[7] + m[5] * y + m[6] * z);
		out[2] = zs * inv + zk;
		u32 ex = d24Bits(out[0]) + 0x80000000u;
		u32 ey = d24Bits(out[1]) + 0x80000000u;
		code = 0;
		code = code * 2 + (ex - 1 < clipX1);
		code = code * 2 + (ex < clipX0);
		code = code * 2 + (ey - 1 < clipY1);
		code = code * 2 + (ey < clipY0);
		code ^= 0xA;
		code = code * 2 + (0xBF7FFFFFu < d24Bits(out[2]) + 0x80000000u);
		code = code * 2 + (lim_w < d24Bits(out[3]));
		u32 sg = (u32)((int)d24Bits(out[3]) >> 31) & 0x111100u;
		code = (code ^ sg) & (~(sg >> 4) | 0x111101u);
	}
	*(u32 *)(out + 7) = *(u32 *)((char *)in + offB + 4);
	*(u32 *)(out + 6) = *(u32 *)((char *)in + offB);
	*(u32 *)(out + 4) = *(u32 *)((char *)in + offA) | flagsB8;
	return code;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: outcode compares used the wrong viewport fields (0x1AC/0x1B0 swapped: orig tests ex-1<[0x1B0], ex<[0x1A8], ey-1<[0x1B4], ey<[0x1AC]); small-|w| reciprocal read index 1 (1.5f at 0xACC6D4) for negative w instead of 0xACC6CC (-huge); float add order of the ortho rows and w differed from the original
// improves: 008DFB90
