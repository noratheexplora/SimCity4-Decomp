//@@block 006BC930
#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
struct Sa { V4(s) V1(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb { V1(a0) V1(a1) V1(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F_00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *g_B207E4;
#define GETA(G) if (!G) { Hold hd; hd.p = 0; Sa *s = GetSrv_8793EC(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p); G = hd.p; hd.F_00411870(); }
struct B { V1(b0) V1(b1) virtual void Release(); virtual int Mk(int a, int b); virtual int Cnt(); };
struct U { virtual bool Qi(unsigned id, B **out); V1(u1) virtual void Release(); };
struct Nd { Nd *next, *prev; U *val; };
struct L { Nd *h; void Dtor_00413e60(); };
struct Q { V16(qa) V4(qb) V1(qc) virtual void Take(int x); V16(qd) V1(qe0) V1(qe1) V1(qe2) virtual bool Find(L *l, int *a, int *b, unsigned id, int n); };
struct S_006BC930 {
	char pad[0x68];
	Q *q;
	void F(int a, int b);
};
#pragma code_seg(".text$006BC930")
void S_006BC930::F(int a, int b)
{
	L l; l.h = 0;
	GETA(g_B207E4)
	Nd *n = (Nd *)g_B207E4->Alloc(0xc);
	n->next = n; n->prev = n;
	l.h = n;
	int p1[2], p2[2];
	p2[0] = a; p2[1] = b; p1[0] = a; p1[1] = b;
	if (q->Find(&l, p2, p1, 0x497f6d9d, -1)) {
		Nd *head = l.h;
		Nd *e = head->next;
		if (e != head) {
			Nd *end = head;
			do {
				U *u = e->val;
				B *o = 0;
				if (u->Qi(0x97f6d98, &o)) {
					if (o->Cnt() == 1)
						q->Take(o->Mk(1, 3));
					o->Release();
				}
				u->Release();
				e = e->next;
			} while (e != end);
		}
	}
	l.Dtor_00413e60();
	Nd *h = l.h;
	GETA(g_B207E4)
	g_B207E4->Free(h);
}
#pragma code_seg()





