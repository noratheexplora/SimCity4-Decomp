struct cIGZWin;
struct cWinSub { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual cIGZWin *GetWin(); };
struct cSC4WinMapView
{
	int p0, p1;      // placeholder: +0 / +4
	cWinSub sub;     // +8 (vptr)
	void ShowTrafficWindow();
};
void SetWindowVisible(cIGZWin *w, unsigned id, bool vis, bool flag);   // 0x9AFCFE
#pragma code_seg(".text$0079DFB0")
void cSC4WinMapView::ShowTrafficWindow()
{
	cIGZWin *w = sub.GetWin();
	SetWindowVisible(w, 0xaa32bcd5, true, false);
	SetWindowVisible(w, 0x8a2871b2, true, false);
	SetWindowVisible(w, 0x8a2871c3, true, false);
	SetWindowVisible(w, 0x8a2871b1, false, false);
	SetWindowVisible(w, 0xaa32bcd4, false, false);
	SetWindowVisible(w, 0x8a2871c4, false, false);
	SetWindowVisible(w, 0xcb72f247, true, false);
	SetWindowVisible(w, 0x8100, true, false);
	SetWindowVisible(w, 0x8101, true, false);
}
#pragma code_seg()
