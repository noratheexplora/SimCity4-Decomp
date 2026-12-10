extern "C" __declspec(dllimport) int __stdcall UpdateWindow_008875C0(void *);
extern "C" __declspec(dllimport) int __stdcall RedrawWindow_008875C0(void *, const void *, void *, unsigned);
struct IDDraw_008875C0 { virtual void s0_008875C0(); virtual void s1(); virtual void s2(); virtual void s3_008875C0(); virtual void s4_008875C0(); virtual void s5_008875C0(); virtual void s6_008875C0(); virtual void s7_008875C0(); virtual void s8_008875C0(); virtual void s9_008875C0(); virtual long __stdcall Flip(); };
class cDrv_008875C0 { public: char pad[0x21c]; IDDraw_008875C0 *dd; char pad2[0x25e - 0x220]; bool windowed; long F(void *hwnd, int redraw); };
#pragma code_seg(".text$008875C0")
long cDrv_008875C0::F(void *hwnd, int redraw)
{
	IDDraw_008875C0 *d = dd;
	if (d && !windowed) {
		d->Flip();
		if (redraw) {
			UpdateWindow_008875C0(hwnd);
			RedrawWindow_008875C0(hwnd, 0, 0, 0x400);
		}
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
