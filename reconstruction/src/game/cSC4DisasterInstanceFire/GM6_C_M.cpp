// gm6: fire lookup + map view small window (names: Mac)
struct g6Occ { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void *GetOccupant(); };
struct g6FNode { g6FNode *next, *prev; g6Occ *fire; };
struct cDisasterFire6 {
	char pad[0xe0];
	g6FNode *list;      // sentinel node
	g6Occ *LookupFireFromTarget(void *target);
};
#pragma code_seg(".text$00579A20")
g6Occ *cDisasterFire6::LookupFireFromTarget(void *target)
{
	g6FNode *head = list;
	for (g6FNode *n = head->next; n != head; n = n->next) {
		g6Occ *f = n->fire;
		if (f->GetOccupant() == target) return f;
	}
	return 0;
}

struct g6Win { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
	virtual g6Win *GetChildren(); };
void __cdecl SetWindowVisible_9AFCFE(g6Win *w, unsigned id, bool vis, bool b);
struct g6Sub { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
	virtual g6Win *GetWin(); };
struct cWinMapView6 {
	char pad[8];
	g6Sub sub;
	void ShowSmallWindow();
};
#pragma code_seg(".text$0079E050")
void cWinMapView6::ShowSmallWindow()
{
	g6Win *w = sub.GetWin();
	SetWindowVisible_9AFCFE(w, 0x8a2871b1, true, false);
	SetWindowVisible_9AFCFE(w, 0x8a2871b2, true, false);
	SetWindowVisible_9AFCFE(w, 0xaa32bcd4, false, false);
	SetWindowVisible_9AFCFE(w, 0xaa32bcd5, false, false);
	SetWindowVisible_9AFCFE(w, 0x8a2871c3, false, false);
	SetWindowVisible_9AFCFE(w, 0x8a2871c4, false, false);
}
#pragma code_seg()
