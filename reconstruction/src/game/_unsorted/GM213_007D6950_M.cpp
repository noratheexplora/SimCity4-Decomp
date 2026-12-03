struct G213_007D6950 {
	char pad0[0x148];
	float scale;
	char pad1[0x198 - 0x14c];
	float *data;
	char pad2[0x1c8 - 0x19c];
	int sx, sz, off;
	float F(const float *p);
};
#define G213FLR(dst, v) { float xs = (v) * scale; float t = (xs - 0.5f) + 12582912.0f; int i = *(int *)&t + 0xb4c00000; if (xs == (float)(i + 1)) i = i + 1; dst = i; }
#pragma code_seg(".text$007D6950")
float G213_007D6950::F(const float *p)
{
	int ix, iz;
	G213FLR(ix, p[0]);
	G213FLR(iz, p[2]);
	return data[sz * iz + sx * ix + off] - p[1];
}
#pragma code_seg()
