// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PathInfoFactory_VT {        // vtable 00a99d34, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int CreateInstance(int, int, int, int, int);   // +0xc
    virtual int CreateInstance_4(int, int, int, int, int);   // +0x10
    virtual int Read(int, int);   // +0x14
    virtual int Write(int, int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int CreateInstance_8(int, int, int);   // +0x20
    virtual int CreateInstance_9(int, int, int);   // +0x24
    virtual int SerialRead(int, int);   // +0x28
    virtual int DoWinProcMessage(int, int);   // +0x2c
};
// ---- end generated types ----
//@@block 00540610
extern char DAT_00a80810[];
void *__cdecl G279Alloc_0090cf54(unsigned n);
void __cdecl G279Free_0090cf63(void *p);
struct G279SB_0066FEA0 { char *s; char *f; char *e; void Assign(const char *a, const char *b, void *d); };
struct G279RZ_0066FEA0 {
  void *vt; G279SB_0066FEA0 b; unsigned rc;
  G279RZ_0066FEA0(char c, unsigned n) {
    b.s = 0; b.f = 0; b.e = 0;
    unsigned m = n + 1;
    char *p = (char *)G279Alloc_0090cf54(m);
    b.s = p; b.e = p + m; *p = c; p++; b.f = p; *p = 0;
    vt = DAT_00a80810; rc = 0;
  }
  G279RZ_0066FEA0() {
    b.s = 0; b.f = 0; b.e = 0;
    char *p = (char *)G279Alloc_0090cf54(8);
    b.s = p; b.f = p; b.e = p + 8; *p = 0;
    vt = DAT_00a80810; rc = 0;
  }
  G279RZ_0066FEA0(int) {}
  ~G279RZ_0066FEA0() { vt = DAT_00a80810; if (b.s) G279Free_0090cf63(b.s); }

  const char *ToChar();
  void LTrim();
  void RTrim();
  G279RZ_0066FEA0 *SplitToken(G279RZ_0066FEA0 *out, const char *delim);
};
int __cdecl G279Atoi_9ef84a(const char *s);
extern char G308_Delim_00a99f14[];
double __cdecl G308Atof_910991(const char *s);
struct G308Self_00540610 { char ParseV(int a1, G279RZ_0066FEA0 *s, void *c); char F(int a1, float *out, void *c); };
#pragma code_seg(".text$00540610")
char G308Self_00540610::F(int a1, float *outp, void *c)
{
  G279RZ_0066FEA0 a;
  G279RZ_0066FEA0 b;
  float *out = outp;
  out[0] = 0.0f; out[1] = 0.0f; out[2] = 0.0f;
  char &ok = *(char *)&outp;
  ok = ParseV(a1, &a, c);
  if (ok) {
    { G279RZ_0066FEA0 r(0);
      G279RZ_0066FEA0 *p = a.SplitToken(&r, G308_Delim_00a99f14);
      G279SB_0066FEA0 *q = p ? &p->b : 0;
      if (q != &b.b) b.b.Assign(q->s, q->f, &ok); }
    out[0] = (float)G308Atof_910991(b.ToChar());
    { G279RZ_0066FEA0 r(0);
      G279RZ_0066FEA0 *p = a.SplitToken(&r, G308_Delim_00a99f14);
      G279SB_0066FEA0 *q = p ? &p->b : 0;
      if (q != &b.b) b.b.Assign(q->s, q->f, &ok); }
    out[2] = (float)-G308Atof_910991(b.ToChar());
    out[1] = (float)G308Atof_910991(a.ToChar());
  }
  return ok;
}








