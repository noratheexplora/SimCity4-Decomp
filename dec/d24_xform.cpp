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
	u32 lo_x, hi_x, lo_y, hi_y;   // 0x1A8 (xmin) 0x1AC (ymin?) -- compared against biased bits
	u32 lim_w;                    // 0x1B8
	char pad1BC[0x230 - 0x1BC];
	int offA;               // 0x230
	char pad234[0x250 - 0x234];
	int offB;               // 0x250
	u32 Project(float *out, const float *in);   // 0x8DFB90
};
extern const float d24RecipTab[2];   // 0x00ACC6D0 (indexed by the sign of w)
static inline u32 d24Bits(float f) { return *(u32 *)&f; }
#pragma code_seg(".text$008DFB90")
u32 d24Xf::Project(float *out, const float *in)
{
	float x = in[0], y = in[1], z = in[2];
	u32 code;
	if (ortho) {
		out[0] = m[0] * x + m[1] * y + m[2] * z + m[3];
		out[1] = m[4] * x + m[5] * y + m[6] * z + m[7];
		out[2] = m[8] * x + m[9] * y + m[10] * z + m[11];
		out[3] = 1.5f - out[2];
		u32 ex = d24Bits(out[0]) + 0x80000000u;
		u32 ey = d24Bits(out[1]) + 0x80000000u;
		code = 0;
		code = code * 2 + (ex - 1 < hi_x);
		code = code * 2 + (ex < lo_x);
		code = code * 2 + (ey - 1 < hi_y);
		code = code * 2 + (ey < lo_y);
		code ^= 0xA;
		code = code * 2 + (0xBF7FFFFFu < d24Bits(out[2]) + 0x80000000u);
		code = code * 2 + (0xBF800000u < d24Bits(out[2]));
	} else {
		float w = q[0] * x + q[1] * y + q[2] * z + qk;
		out[3] = w;
		float inv;
		if ((d24Bits(w) & 0x7FFFFFFFu) < 0x20800000u)
			inv = d24RecipTab[(int)d24Bits(w) >> 31 & 1];
		else
			inv = 1.0f / w;
		out[3] = inv;
		out[0] = (m[0] * x + m[1] * y + m[3] + m[2] * z) * inv;
		out[1] = inv * (m[4] * x + m[7] + m[5] * y + m[6] * z);
		out[2] = zs * inv + zk;
		u32 ex = d24Bits(out[0]) + 0x80000000u;
		u32 ey = d24Bits(out[1]) + 0x80000000u;
		code = 0;
		code = code * 2 + (ex - 1 < hi_x);
		code = code * 2 + (ex < lo_x);
		code = code * 2 + (ey - 1 < hi_y);
		code = code * 2 + (ey < lo_y);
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
