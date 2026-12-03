struct cIGZWin;
void FUN_009afcfe(cIGZWin *w, unsigned int id, bool vis, bool b);
struct cIGZWinHolder {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10();
	virtual cIGZWin *GetWin();
};
struct cSC4WinMapView {
	char pad[8];
	cIGZWinHolder h;
	void ShowDesirableWindow();
};
#pragma code_seg(".text$0079DF10")
void cSC4WinMapView::ShowDesirableWindow()
{
	cIGZWin *w = h.GetWin();
	FUN_009afcfe(w, 0xaa32bcd5, true, false);
	FUN_009afcfe(w, 0x8a2871b2, true, false);
	FUN_009afcfe(w, 0x8a2871c3, true, false);
	FUN_009afcfe(w, 0x8a2871b1, false, false);
	FUN_009afcfe(w, 0xaa32bcd4, false, false);
	FUN_009afcfe(w, 0x8a2871c4, false, false);
	FUN_009afcfe(w, 0xcb72f247, false, false);
	FUN_009afcfe(w, 0x8100, false, false);
	FUN_009afcfe(w, 0x8101, false, false);
}
#pragma code_seg()
