// @place 00A744D0 _$E1
#pragma section(".data$si2", read, write)
void Dealloc_00A744D0(void *);
extern void *vt_00A744D0[];
struct A_00A744D0 { A_00A744D0() {} };
struct V_00A744D0 { char *b, *f, *e;
  V_00A744D0(const V_00A744D0 &t) { b = 0; f = 0; e = 0; Init(t.b, t.f, A_00A744D0()); }
  V_00A744D0(const char *p, const char *q, const A_00A744D0 &a) { b = 0; f = 0; e = 0; Init(p, q, a); }
  void Init(const char *, const char *, const A_00A744D0 &);
  ~V_00A744D0() { if (b) Dealloc_00A744D0(b); } };
V_00A744D0 operator+(const V_00A744D0 &, const V_00A744D0 &);
extern const V_00A744D0 e4_00A744D0, f0_00A744D0, fc_00A744D0;
struct S_00A744D0 { void **vt; V_00A744D0 v; unsigned rc;
  S_00A744D0(const V_00A744D0 &t) : v(t) { vt = vt_00A744D0; rc = 0; }
  ~S_00A744D0() { vt = vt_00A744D0; } };
#pragma code_seg(".text$00A744D0")
__declspec(selectany) S_00A744D0 g_00A744D0(e4_00A744D0 + fc_00A744D0 + f0_00A744D0);
#pragma code_seg()
// submitted: s2-a; model opus
