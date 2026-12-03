// Software rasterizer front end (names inferred): primitive-list helpers that walk index
// arrays and submit triangles/quads to the object currently being drawn into.
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

struct sVert { u32 f[8]; };      // 32-byte vertex

struct cFullObj
{
	void Fn8E06E0(const sVert *a, const sVert *b, const sVert *c);   // 0x008E06E0 (adds a triangle)
	void Fn8E07A0(i32 a0, i32 a1, i32 a2, i32 a3);                   // 0x008E07A0
};

extern cFullObj *gCurObj;   // 0x00B5CA98

int __stdcall SubmitQuad(const sVert *a, const sVert *b, const sVert *c, const sVert *d);   // 0x008E0FE0

#define W(o) (*(u32 *)((char *)this + (o)))

class cView
{
public:
	void Thunk8E1110(i32 a0, i32 a1, i32 a2);                 // 0x008E1110
	void Thunk8E1140(i32 a0, i32 a1, i32 a2, i32 a3);         // 0x008E1140
};

#pragma code_seg(".text$008E1060")
void __stdcall SubmitQuadList(u32 n, const sVert *base, const u32 *idx)
{
	if (n)
	{
		do
		{
			SubmitQuad(base + idx[0], base + idx[1], base + idx[2], base + idx[3]);
			idx += 4;
		} while (--n);
	}
}

#pragma code_seg(".text$008E10B0")
void __stdcall SubmitTriangle(const sVert *a, const sVert *b, const sVert *c)
{
	gCurObj->Fn8E06E0(a, b, c);
}

#pragma code_seg(".text$008E10C0")
void __stdcall SubmitTriangleList(u32 n, const sVert *base, const u32 *idx)
{
	if (n)
	{
		do
		{
			gCurObj->Fn8E06E0(base + idx[0], base + idx[1], base + idx[2]);
			idx += 3;
		} while (--n);
	}
}

#pragma code_seg(".text$008E1110")
void cView::Thunk8E1110(i32 a0, i32 a1, i32 a2)
{
	W(0x14)++;
	W(0x2c) = a1;
	((cFullObj *)((char *)this - 8))->Fn8E07A0(a0, a2, 1, 0);
}

#pragma code_seg(".text$008E1140")
void cView::Thunk8E1140(i32 a0, i32 a1, i32 a2, i32 a3)
{
	u32 t = W(0x14);
	t++;
	W(0x2c) = 0;
	W(0x14) = t;
	((cFullObj *)((char *)this - 8))->Fn8E07A0(a0, a1, a2, a3);
}
#pragma code_seg()
