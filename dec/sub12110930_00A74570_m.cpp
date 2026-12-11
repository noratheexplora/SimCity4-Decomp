// @place 00A74570 _$E1
#pragma section(".data$si2", read, write)
void Dealloc_00A74570(void *);
extern void *vt_00A74570[];
struct A_00A74570 { A_00A74570() {} };
struct V_00A74570 { char *b, *f, *e;
  V_00A74570(const V_00A74570 &t) { b = 0; f = 0; e = 0; Init(t.b, t.f, A_00A74570()); }
  V_00A74570(const char *p, const char *q, const A_00A74570 &a) { b = 0; f = 0; e = 0; Init(p, q, a); }
  void Init(const char *, const char *, const A_00A74570 &);
  ~V_00A74570() { if (b) Dealloc_00A74570(b); } };
V_00A74570 operator+(const V_00A74570 &, const V_00A74570 &);
extern const V_00A74570 e4_00A74570, f0_00A74570, fc_00A74570;
struct S_00A74570 { void **vt; V_00A74570 v; unsigned rc;
  S_00A74570(const V_00A74570 &t) : v(t) { vt = vt_00A74570; rc = 0; }
  ~S_00A74570() { vt = vt_00A74570; } };
#pragma code_seg(".text$00A74570")
__declspec(selectany) S_00A74570 g_00A74570(e4_00A74570 + fc_00A74570);
#pragma code_seg()
// submitted: s2-a; model opus
