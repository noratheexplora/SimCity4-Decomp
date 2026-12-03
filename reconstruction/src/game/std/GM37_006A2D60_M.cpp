void __cdecl RZSTLFree(void *p);
struct G37N { int c; G37N *parent; G37N *left; G37N *x; };
struct G37T1 { G37N *h; int sz; void Er(G37N *); void D(); };
struct G37T2 { G37N *h; int sz; void Er(G37N *); void D(); };
struct G37T3 { G37N *h; int sz; void Er(G37N *); void D(); };
struct G37T4 { G37N *h; int sz; void Er(G37N *); void D(); };
#define BODY { if (sz) { Er(h->parent); h->left = h; h->parent = 0; h->x = h; sz = 0; } if (h) RZSTLFree(h); }
#pragma code_seg(".text$006A2D60")
void G37T4::D() BODY
#pragma code_seg()
