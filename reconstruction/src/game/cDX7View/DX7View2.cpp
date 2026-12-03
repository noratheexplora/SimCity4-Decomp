// nSGLDX7::cGDriver small methods, part 5 (/O2). Names inferred.
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

#define B(o) (*(u8 *)((char *)this + (o)))
#define W(o) (*(u32 *)((char *)this + (o)))

u32 GDVertexFormatStride(i32 format);    // 0x008D0370
namespace nSGLDX7 { u32 GDVertexFormatNumElements(u32 format, u32 elementType); }   // 0x008D04F0
namespace nSGLGL { u32 GDVertexFormatElementOffset(u32 format, u32 elementType, u32 index); }   // 0x008D04A0

// row vector times 4x4 matrix (name inferred)
#pragma code_seg(".text$008DA830")
void MulVecMat(float *out, const float *v, const float *m)
{
	out[0] = m[12] * v[3] + m[4] * v[1] + m[8] * v[2] + v[0] * m[0];
	out[1] = m[13] * v[3] + m[5] * v[1] + m[1] * v[0] + m[9] * v[2];
	out[2] = m[14] * v[3] + m[6] * v[1] + m[2] * v[0] + m[10] * v[2];
	out[3] = m[15] * v[3] + m[7] * v[1] + m[3] * v[0] + m[11] * v[2];
}

struct cDX7View
{
	void SetVertexFormat(u32 format, u32 stride, u32 extra);
	void SetFilterA(u32 which, u32 value);
	void SetFilterB(u32 which, u32 value);
};

#pragma code_seg(".text$008DA8C0")
void cDX7View::SetVertexFormat(u32 format, u32 stride, u32 extra)
{
	if (stride == 0)
		stride = GDVertexFormatStride(format);
	B(0x22c) = nSGLDX7::GDVertexFormatNumElements(format, 5) > 0;
	u32 n = nSGLDX7::GDVertexFormatNumElements(format, 7);
	W(0x21c) = n;
	B(0x22f) = n > 0;
	W(0x224) = nSGLGL::GDVertexFormatElementOffset(format, 7, 0);
	W(0x228) = nSGLGL::GDVertexFormatElementOffset(format, 5, 0);
	W(0x214) = format;
	W(0x218) = stride;
	W(0x220) = extra;
	if (B(0x22f))
		W(0x248) = W(0x244) + W(0x224);
	else
		W(0x248) = 0;
}

struct sBits90
{
	u32 pad0 : 21;
	u32 a : 3;
	u32 b : 3;
};

struct sBits94
{
	u32 pad0 : 8;
	u32 a : 2;
	u32 b : 2;
};

#pragma code_seg(".text$008DC080")
void cDX7View::SetFilterB(u32 which, u32 value)
{
	u32 v;
	switch (value)
	{
	case 0: v = 0; break;
	case 1: v = 1; break;
	case 2: v = 2; break;
	}
	B(0x1ce) = 1;
	switch (which)
	{
	case 0: ((sBits94 *)((char *)this + 0x94))->a = v; break;
	case 1: ((sBits94 *)((char *)this + 0x94))->b = v; break;
	}
}
#pragma code_seg()
