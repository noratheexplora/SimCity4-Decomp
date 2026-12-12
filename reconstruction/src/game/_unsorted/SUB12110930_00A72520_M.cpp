// @place 00A72520 _$E1
#pragma section(".data$si2", read, write)
void Dealloc_00A72520(void *);
extern void *vt_00A72520[];
struct V_00A72520 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9();
  virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
  virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual ~V_00A72520(); };
struct N_00A72520 { N_00A72520 *n, *p; V_00A72520 v; };
struct L_00A72520 { N_00A72520 *h;
  __forceinline ~L_00A72520() { N_00A72520 *p = h->n;
    while (p != h) { N_00A72520 *q = p; p = p->n; (&q->v)->~V_00A72520(); Dealloc_00A72520(q); }
    h->n = h; h->p = h; void *x = h; if (x != 0) Dealloc_00A72520(x); } };
struct SB_00A72520 { char *b, *f, *e; ~SB_00A72520() { if (b) Dealloc_00A72520(b); } };
struct S_00A72520 { void **vt; SB_00A72520 m; unsigned rc; ~S_00A72520() { vt = vt_00A72520; } };
struct P_00A72520 { void *b, *e, *c; ~P_00A72520() { if (b) Dealloc_00A72520(b); } };
struct E_00A72520 { int a, b; P_00A72520 v; int x; L_00A72520 l; S_00A72520 s; E_00A72520(); __forceinline ~E_00A72520() {} };
#pragma code_seg(".text$00A72520")
__declspec(selectany) E_00A72520 g_00A72520[2];
#pragma code_seg()
// submitted: s2-a; model opus
