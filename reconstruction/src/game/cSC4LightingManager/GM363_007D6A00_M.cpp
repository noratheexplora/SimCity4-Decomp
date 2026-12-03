extern const float DAT_00abb4f8;
struct G363A_007D6A00 {
	char pad0[0x148];
	float scale;
	char pad1[0x18c - 0x14c];
	float *data;
	char pad2[0x1c8 - 0x190];
	int sx, sz, off;
	float F(const float *p);
};
#define G363FLR(dst, v) { float xs = (v) * scale; float t = (xs - 0.5f) + DAT_00abb4f8; int i = *(int *)&t + 0xb4c00000; if (xs == (float)(i + 1)) i = i + 1; dst = i; }
#pragma code_seg(".text$007D6A00")
float G363A_007D6A00::F(const float *p)
{
	int ix, iz;
	G363FLR(ix, p[0]);
	G363FLR(iz, p[2]);
	return p[1] - data[sz * iz + sx * ix + off];
}
#pragma code_seg()
