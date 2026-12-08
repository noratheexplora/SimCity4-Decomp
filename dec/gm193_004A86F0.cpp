typedef unsigned int u32;
struct G193Sa_004A86F0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G193Sb_004A86F0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G193Hold_004A86F0 { G193Sb_004A86F0 *p; void F00411870(); };
G193Sa_004A86F0 *__cdecl GetSrv_008793EC();
extern G193Sb_004A86F0 *g_B207DC;
struct G193R_004A86F0 { virtual void v0(); virtual void AddRef(); };
struct G193N_004A86F0 { G193N_004A86F0 *next; G193N_004A86F0 *prev; G193R_004A86F0 *val; };
struct G193_004A86F0 {
	void Ins(G193N_004A86F0 *pos, G193N_004A86F0 *first, G193N_004A86F0 *last, int tag);
};
#pragma code_seg(".text$004A86F0")
void G193_004A86F0::Ins(G193N_004A86F0 *pos, G193N_004A86F0 *first, G193N_004A86F0 *last, int tag)
{
	if (first != last) do {
		G193Sb_004A86F0 *a = g_B207DC;
		if (a == 0) {
			G193Hold_004A86F0 loc;
			loc.p = a;
			G193Sa_004A86F0 *s = GetSrv_008793EC();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			g_B207DC = loc.p;
			loc.F00411870();
			a = g_B207DC;
		}
		G193N_004A86F0 *n = (G193N_004A86F0 *)a->Alloc(12);
		if (&n->val) {
			n->val = first->val;
			if (n->val) n->val->AddRef();
		}
		G193N_004A86F0 *pv = pos->prev;
		n->prev = pv;
		n->next = pos;
		pv->next = n;
		pos->prev = n;
		first = first->next;
	} while (first != last);
}
#pragma code_seg()
