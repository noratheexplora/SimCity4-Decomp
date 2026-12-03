// Clipped line draw on a surface (names inferred): in mode 1 the line is clipped
// to the surface (optionally also to a caller rectangle) and drawn by the
// primitive at 0x985690; other modes go to the surface's own virtual.
typedef unsigned int uint32_t;

template<int N> struct SIdx {};
template<int N, class B> struct SF : SF<N - 1, B> { virtual void f(SIdx<N>) = 0; };
struct SBase { };
template<class B> struct SF<0, B> : B { virtual void f0() = 0; };

struct cRectL
{
	cRectL() {}
	cRectL(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	bool Intersect(const cRectL &a, const cRectL &b);   // 0x005DC980
	int left, top, right, bottom;
};

struct cLineSurf : SF<8, SBase>   // slots 0..8
{
	virtual int GetWidth() = 0;    // 9  (0x24)
	virtual int GetHeight() = 0;   // 10 (0x28)
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0;
	virtual bool DrawLine(int x0, int y0, int x1, int y1, uint32_t color, int mode) = 0;   // 28 (0x70)
};

bool __cdecl ClipLine(int *x0, int *y0, int *x1, int *y1, int left, int top, int right, int bottom);   // 0x00930F70
bool __cdecl DrawLinePrim(cLineSurf *surf, int x0, int y0, int x1, int y1, uint32_t color, int mode);   // 0x00985690

#pragma code_seg(".text$00986670")
bool DrawLineClipped(cLineSurf *surf, int x0, int y0, int x1, int y1, uint32_t color, int mode, const cRectL *clip)
{
	if (mode == 1)
	{
		int h = surf->GetHeight();
		cRectL rc;
		rc.left = 0;
		rc.top = 0;
		rc.right = surf->GetWidth();
		rc.bottom = h;
		if (clip && !rc.Intersect(rc, *clip))
			return true;
		if (!ClipLine(&x0, &y0, &x1, &y1, rc.left, rc.top, rc.right - 1, rc.bottom - 1))
			return true;
		return DrawLinePrim(surf, x0, y0, x1, y1, color, 1);
	}
	return surf->DrawLine(x0, y0, x1, y1, color, mode);
}
#pragma code_seg()
