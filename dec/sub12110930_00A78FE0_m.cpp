// @place 00A78FE0 _$E1
#pragma section(".data$si2", read, write)
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
void Dealloc_00A78FE0(void *);
extern void *vt_00A78FE0[];
extern const char *src_00A78FE0;
struct A_00A78FE0 { A_00A78FE0() {} };
struct V_00A78FE0 { char *b, *f, *e;
  V_00A78FE0(const char *, const char *, const A_00A78FE0 &);
  ~V_00A78FE0() { if (b) Dealloc_00A78FE0(b); } };
struct S_00A78FE0 { void **vt; V_00A78FE0 v; unsigned rc;
  S_00A78FE0(const char *s) : v(s, s + strlen(s), A_00A78FE0()) { vt = vt_00A78FE0; rc = 0; }
  ~S_00A78FE0() { vt = vt_00A78FE0; } };
#pragma code_seg(".text$00A78FE0")
__declspec(selectany) S_00A78FE0 g_00A78FE0(src_00A78FE0);
#pragma code_seg()
// submitted: s2-a; model opus
