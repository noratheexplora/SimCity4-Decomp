#define V1_006C9AD0(a) virtual void a();
#define V4_006C9AD0(a) V1_006C9AD0(a##0) V1_006C9AD0(a##1) V1_006C9AD0(a##2) V1_006C9AD0(a##3)
#define V16_006C9AD0(a) V4_006C9AD0(a##0) V4_006C9AD0(a##1) V4_006C9AD0(a##2) V4_006C9AD0(a##3)
struct Sa_006C9AD0 { V4_006C9AD0(s) V1_006C9AD0(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb_006C9AD0 { V1_006C9AD0(a0) V1_006C9AD0(a1) V1_006C9AD0(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_006C9AD0 { Sb_006C9AD0 *p; void F_00411870_006C9AD0(); };
Sa_006C9AD0 *__cdecl GetSrv_8793EC_006C9AD0();
extern Sb_006C9AD0 *g_B207E4_006C9AD0;
#define GETA_006C9AD0(G) if (!G) { Hold_006C9AD0 hd; hd.p = 0; Sa_006C9AD0 *s = GetSrv_8793EC_006C9AD0(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p); G = hd.p; hd.F_00411870_006C9AD0(); }
struct U { V1_006C9AD0(u0) V1_006C9AD0(u1) virtual void Release(); };
struct Nd_006C9AD0 { Nd_006C9AD0 *next, *prev; U *val; };
struct L { Nd_006C9AD0 *h; void Dtor_00413e60(); };
struct V3_006C9AD0 { float x, y, z; };
struct Box_006C9AD0 { V3_006C9AD0 mn, mx; };
struct A { V4_006C9AD0(aa) V4_006C9AD0(ab) V4_006C9AD0(ac) V1_006C9AD0(ad) V1_006C9AD0(ae) virtual void GetRect(int *r); };
struct P8_006C9AD0 { V4_006C9AD0(pa) V4_006C9AD0(pb) virtual void Do(int a, U *u, int b, int c, int d, int e, int f); };
struct Q_006C9AD0 { V16_006C9AD0(qa) V16_006C9AD0(qb) V4_006C9AD0(qc) virtual void Find(L *l, V3_006C9AD0 *a, V3_006C9AD0 *b, unsigned id, int n); };
struct S_006C9AD0_006C9AD0 {
	V16_006C9AD0(sa) V1_006C9AD0(sb) virtual float H(int *r, int a, int b);
	char pad1[0x1c];
	P8_006C9AD0 *p20;
	char pad2[4];
	Q_006C9AD0 *q28;
	char pad3[0x58 - 0x2c];
	unsigned id58;
	void F(A *a, int b, int c, int d);
};
#pragma code_seg(".text$006C9AD0")
void S_006C9AD0_006C9AD0::F(A *a, int b, int c, int d)
{
	int r[4];
	a->GetRect(r);
	float top = H(r, 0, 1) + 32.0f;
	Box_006C9AD0 bx;
	bx.mn.x = (float)(r[0] << 4) + 0.5f;
	bx.mn.y = 0;
	bx.mn.z = (float)(r[1] << 4) + 0.5f;
	bx.mx.x = (float)((r[2] + 1) << 4) - 0.5f;
	bx.mx.y = top;
	bx.mx.z = (float)((r[3] + 1) << 4) - 0.5f;
	L l; l.h = 0;
	GETA_006C9AD0(g_B207E4_006C9AD0)
	Nd_006C9AD0 *n = (Nd_006C9AD0 *)g_B207E4_006C9AD0->Alloc(0xc);
	n->next = n; n->prev = n;
	l.h = n;
	q28->Find(&l, &bx.mn, &bx.mx, id58, -1);
	Nd_006C9AD0 *head = l.h;
	Nd_006C9AD0 *e = head->next;
	if (e != head) {
		do {
			U *u = e->val;
			p20->Do(1, u, 0, 1, 0, 0, 0);
			u->Release();
			e = e->next;
		} while (e != head);
	}
	l.Dtor_00413e60();
	Nd_006C9AD0 *h = l.h;
	GETA_006C9AD0(g_B207E4_006C9AD0)
	g_B207E4_006C9AD0->Free(h);
}
#pragma code_seg()

