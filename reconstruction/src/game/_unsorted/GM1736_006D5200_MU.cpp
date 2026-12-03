#define V1_6D52_006D5200(a) virtual void a();
struct Sa_6D52_006D5200 { V1_6D52_006D5200(s0) V1_6D52_006D5200(s1) V1_6D52_006D5200(s2) V1_6D52_006D5200(s3) V1_6D52_006D5200(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb_6D52_006D5200 { V1_6D52_006D5200(a0) V1_6D52_006D5200(a1) V1_6D52_006D5200(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_6D52_006D5200 { Sb_6D52_006D5200 *p; void F_00411870_006D5200(); };
Sa_6D52_006D5200 *__cdecl GetSrv_8793EC_6D52_006D5200();
extern Sb_6D52_006D5200 *g_B207E4_6D52_006D5200;
#define GETA_6D52_006D5200(G) if (!G) { Hold_6D52_006D5200 hd; hd.p = 0; Sa_6D52_006D5200 *s = GetSrv_8793EC_6D52_006D5200(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p); G = hd.p; hd.F_00411870_006D5200(); }
struct Nd_6D52_006D5200 { Nd_6D52_006D5200 *next, *prev; int val; };
struct TS_006D5200_006D5200 { Nd_6D52_006D5200 *h; void Remove(const int &v); };
#pragma code_seg(".text$006D5200")
void TS_006D5200_006D5200::Remove(const int &v)
{
    Nd_6D52_006D5200 *e = h;
    Nd_6D52_006D5200 *n = e->next;
    while (n != e) {
        Nd_6D52_006D5200 *nx = n->next;
        if (v == n->val) {
            Nd_6D52_006D5200 *p = n->prev;
            p->next = nx;
            nx->prev = p;
            GETA_6D52_006D5200(g_B207E4_6D52_006D5200)
            g_B207E4_6D52_006D5200->Free(n);
        }
        n = nx;
    }
}
#pragma code_seg()
