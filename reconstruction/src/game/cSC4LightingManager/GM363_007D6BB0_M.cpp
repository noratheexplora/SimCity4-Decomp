extern const float DAT_00abb4f8;
extern const float DAT_00b0dc94;
extern const float DAT_00b0dc98;
struct G363C_007D6BB0 {
	char pad0[0xc0];
	float f0c0;
	char pad00[0x148 - 0xc4];
	float scale;
	char pad1[0x18c - 0x14c];
	float *data;
	char pad11[0x198 - 0x190];
	float *data2;
	char pad2[0x1c8 - 0x19c];
	int sx, sz, off;
	float F(const float *p);
};
#define G363FLR(dst, v) { float xs = (v) * scale; float t = (xs - 0.5f) + DAT_00abb4f8; int i = *(int *)&t + 0xb4c00000; if (xs == (float)(i + 1)) i = i + 1; dst = i; }
#pragma code_seg(".text$007D6BB0")
float G363C_007D6BB0::F(const float *p)
{
	int ix, iz;
	G363FLR(ix, p[0]);
	G363FLR(iz, p[1]);
	int k = sz * iz + sx * ix + off;
	int k4 = k * 4;
	float d = *(float *)((char *)data2 + k4) - *(float *)((char *)data + k4);
	if (d > DAT_00b0dc94)
		return 0.0f;
	float r = 1.0f - DAT_00b0dc98 * f0c0;
	if (d > 0.0f)
		r = (1.0f - d / DAT_00b0dc94) * r;
	return r;
}
#pragma code_seg()
