void __cdecl G162Del_0090cf63_007E54C0(void *p);
template <class T> struct W_prmw_007E54C0 { T v; W_prmw_007E54C0() {} W_prmw_007E54C0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007E54C0 &operator=(T x) { v = x; return *this; } };
struct G162Vb1_007E54C0_007E54C0 { int a; };
struct G162Vb2_007E54C0_007E54C0 { int b; };
struct G162Tmp_007E54C0_007E54C0 { char x[16]; G162Tmp_007E54C0_007E54C0(); ~G162Tmp_007E54C0_007E54C0(); };  // 0x7D0410 / 0x7D01C0
struct G162Dv_007E54C0_007E54C0 { char *b; char *e; unsigned size() const { return (e - b) >> 4; } void Resize_007d0fd0_007E54C0(unsigned n, const G162Tmp_007E54C0_007E54C0 &t); void resize(unsigned n) { Resize_007d0fd0_007E54C0(n, G162Tmp_007E54C0_007E54C0()); } };
struct G162D_007E54C0_007E54C0 : virtual G162Vb1_007E54C0_007E54C0, virtual G162Vb2_007E54C0_007E54C0 {
    virtual void f0_007E54C0();
    char pad[0xa8 - 8]; G162Dv_007E54C0_007E54C0 v; char pad1[4]; unsigned f_b4;
};
struct G162Vec_007E54C0_007E54C0 { unsigned *b; unsigned *e; unsigned *c; void Free() { if (b) G162Del_0090cf63_007E54C0(b); } };
void __cdecl G162Fn_0067a660_007E54C0(G162Vec_007E54C0_007E54C0 *v, char **a, int one);
unsigned __cdecl G162Pu_0067bc70_007E54C0(char *p);
struct G162Ctx_007E54C0_007E54C0 {
  virtual void d0_007E54C0();
  virtual void d1_007E54C0();
  virtual void d2_007E54C0();
  virtual void M3_007E54C0(G162Vb2_007E54C0_007E54C0 *p);
  void F(char **a, G162D_007E54C0_007E54C0 *d);
};
#pragma code_seg(".text$007E54C0")
void G162Ctx_007E54C0_007E54C0::F(char **a, G162D_007E54C0_007E54C0 *d)
{
    M3_007E54C0(d);
    G162Vec_007E54C0_007E54C0 vec;
    vec.b = 0;
    vec.e = 0;
    vec.c = 0;
    G162Fn_0067a660_007E54C0(&vec, a, 1);
    char *p = *a;
    unsigned r = G162Pu_0067bc70_007E54C0(p + vec.b[0] * 20);
    d->f_b4 = r;
    if (d->v.size() <= r)
        d->v.resize(d->f_b4 + 1);
    vec.Free();
}
#pragma code_seg()
