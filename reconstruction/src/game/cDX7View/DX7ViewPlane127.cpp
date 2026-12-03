// nSGLDX7::cDX7View small method (/O2): stores two columns of a 4x4 matrix and transforms
// them by the matrix at +0xC4. Names inferred.
typedef unsigned char u8;
typedef unsigned int u32;

#define B(o) (*(u8 *)((char *)this + (o)))
#define W(o) (*(u32 *)((char *)this + (o)))
#define F(o) ((float *)((char *)this + (o)))

void MulVecMat(float *out, const float *v, const float *m);   // 0x008DA830

struct cDX7View
{
	void SetPlaneColumns(const u32 *m, u32 a, u32 b, u32 c);
};

#pragma code_seg(".text$008DBE20")
void cDX7View::SetPlaneColumns(const u32 *m, u32 a, u32 b, u32 c)
{
	if (W(0x230) > 0)
		return;
	if (m)
	{
		B(0x1d2) = 1;
		W(0x1d4) = m[0];
		W(0x1e4) = m[1];
		W(0x1d8) = m[4];
		W(0x1e8) = m[5];
		W(0x1dc) = m[8];
		W(0x1ec) = m[9];
		W(0x1e0) = m[12];
		W(0x1f0) = m[13];
		MulVecMat(F(0x1f4), F(0x1d4), F(0xc4));
		MulVecMat(F(0x204), F(0x1e4), F(0xc4));
	}
	else
		B(0x1d2) = 0;
}
#pragma code_seg()
