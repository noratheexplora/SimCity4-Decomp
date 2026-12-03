// MATCH 008DC560 cDX7Sub::Fn8DC560: transposes a 4x4 matrix into the object's matrix pointer (+0x18c), recomputes the camera, re-applies the viewport
typedef unsigned int u32;
#define FLD(t, o) (*(t *)((char *)this + (o)))

struct cDX7Cam
{
	void Fn8DB8D0();     // 0x008DB8D0
	void Fn8DC160(int x1, int y1, int x2, int y2);   // 0x008DC160
};

struct cDX7Sub   // secondary base at +8 of the DX7 object
{
	void Fn8DC560(const float *m);
};

#pragma code_seg(".text$008DC560")
void cDX7Sub::Fn8DC560(const float *m)
{
	for (int i = 0; i < 16; i += 8)
	{
		FLD(float *, 0x18c)[i] = m[(i >> 2) + ((i & 3) << 2)];
		FLD(float *, 0x18c)[i + 1] = m[((i + 1) >> 2) + (((i + 1) & 3) << 2)];
		FLD(float *, 0x18c)[i + 2] = m[((i + 2) >> 2) + (((i + 2) & 3) << 2)];
		FLD(float *, 0x18c)[i + 3] = m[((i + 3) >> 2) + (((i + 3) & 3) << 2)];
		FLD(float *, 0x18c)[i + 4] = m[((i + 4) >> 2) + (((i + 4) & 3) << 2)];
		FLD(float *, 0x18c)[i + 5] = m[((i + 5) >> 2) + (((i + 5) & 3) << 2)];
		FLD(float *, 0x18c)[i + 6] = m[((i + 6) >> 2) + (((i + 6) & 3) << 2)];
		FLD(float *, 0x18c)[i + 7] = m[((i + 7) >> 2) + (((i + 7) & 3) << 2)];
	}
	cDX7Cam *cam = (cDX7Cam *)((char *)this - 8);
	cam->Fn8DB8D0();
	if (FLD(char *, 0x18c) == (char *)this + 0x104)
		cam->Fn8DC160(FLD(int, 0xb4), FLD(int, 0xb8), FLD(int, 0xb4) + FLD(int, 0xbc), FLD(int, 0xb8) + FLD(int, 0xc0));
}
#pragma code_seg()
