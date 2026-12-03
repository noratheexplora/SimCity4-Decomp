// Canvas centring at 0x98B8E0 (near miss: register choice for this/out differs).
#include <windows.h>
struct h1Rect { int l, t, r, b; };
struct h1ColorTable
{
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void *s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void s11(const h1Rect *r) = 0;
	virtual bool s12() = 0;
};
h1ColorTable *GetColorTable();
class h1WinCenter
{
public:
	char pad0[0x48];
	HWND hwnd;
	void CenterInWorkArea(int);
};
#pragma code_seg(".text$0098B8E0")
void h1WinCenter::CenterInWorkArea(int)
{
	RECT wr;
	RECT wa;
	if (GetColorTable()->s12())
		return;
	if (!SystemParametersInfoA(0x30, 0, &wa, 0))
		return;
	if (!GetWindowRect(hwnd, &wr))
		return;
	int w = wr.right - wr.left;
	int h = wr.bottom - wr.top;
	int x = (wa.right - wa.left - w) / 2 + wa.left;
	wr.top = (wa.bottom - wa.top - h) / 2 + wa.top;
	wr.bottom = wr.top + h;
	wr.left = x;
	wr.right = x + w;
	MoveWindow(hwnd, wr.left, wr.top, w, h, IsWindowVisible(hwnd));
}
#pragma code_seg()
