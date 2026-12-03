//@@block 005BB950
struct G5 { unsigned *Alloc(unsigned n); };
extern G5 g_b62608;
void *__cdecl FUN_0090cf54(unsigned n);
struct N5 { N5 *next, *prev; };
struct PL5 { N5 *h; PL5() : h(0) { N5 *n = (N5 *)g_b62608.Alloc(0x8c); n->next = n; n->prev = n; h = n; } };
struct SL5 { N5 *h; SL5() : h(0) { N5 *n = (N5 *)FUN_0090cf54(0x28); n->next = n; n->prev = n; h = n; } };
struct V5 { int a, b, c; V5() : a(0), b(0), c(0) {} };
struct H5 { char x; V5 v; int d; void Init(int n); H5() : d(0) { Init(100); } };
struct C5b { PL5 l0, l1, l2; SL5 l3; H5 h; float f24, f28; C5b(); };
#pragma code_seg(".text$005BB950")
C5b::C5b() : f24(64.0f), f28(0.015625f)
{
}
#pragma code_seg()






