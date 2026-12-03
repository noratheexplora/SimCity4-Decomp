extern char DAT_00a80810[];
void *__cdecl G279Alloc_0090cf54(unsigned n);
void __cdecl G279Free_0090cf63(void *p);
struct G279SB_0066F8E0 { char *s; char *f; char *e; void Assign(const char *a, const char *b, void *d); };
struct G279RZ_0066F8E0 {
  void *vt; G279SB_0066F8E0 b; unsigned rc;
  G279RZ_0066F8E0(char c, unsigned n) {
    b.s = 0; b.f = 0; b.e = 0;
    unsigned m = n + 1;
    char *p = (char *)G279Alloc_0090cf54(m);
    b.s = p; b.e = p + m; *p = c; p++; b.f = p; *p = 0;
    vt = DAT_00a80810; rc = 0;
  }
  G279RZ_0066F8E0() {
    b.s = 0; b.f = 0; b.e = 0;
    char *p = (char *)G279Alloc_0090cf54(8);
    b.s = p; b.f = p; b.e = p + 8; *p = 0;
    vt = DAT_00a80810; rc = 0;
  }
  G279RZ_0066F8E0(int) {}
  ~G279RZ_0066F8E0() { vt = DAT_00a80810; if (b.s) G279Free_0090cf63(b.s); }

  const char *ToChar();
  void LTrim();
  void RTrim();
  G279RZ_0066F8E0 *SplitToken(G279RZ_0066F8E0 *out, const char *delim);
};
int __cdecl G279Atoi_90fe93(const char *s);

#pragma code_seg(".text$0066F8E0")
void G279F_0066F8E0(G279RZ_0066F8E0 s, unsigned char *out, unsigned n)
{
  G279RZ_0066F8E0 d(' ', 1);
  G279RZ_0066F8E0 t;
  unsigned i;
  for (i = 0; i < n - 1; i++) {
    s.LTrim();
    {
    G279RZ_0066F8E0 r(0);
    G279RZ_0066F8E0 *p = s.SplitToken(&r, d.ToChar());
    G279SB_0066F8E0 *q = p ? &p->b : 0;
    if (q != &t.b) t.b.Assign(q->s, q->f, &out);
    }
    out[i] = (unsigned char)G279Atoi_90fe93(t.ToChar());
  }
  s.LTrim();
  s.RTrim();
  out[i] = (unsigned char)G279Atoi_90fe93(s.ToChar());
}
#pragma code_seg()
