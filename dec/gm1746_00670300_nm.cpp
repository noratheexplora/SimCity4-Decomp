// NM 00670300 G279F: 366/366 B, 2 diff lines (was 4): tag temp replaces &out so the dtor load hoists like the original; tag lands in n's slot [esp+0x68], original uses out's slot [esp+0x64] (open: tag at a live param's slot)
//@@block 00670300
extern char DAT_00a80810[];
void *__cdecl G279Alloc_0090cf54(unsigned n);
void __cdecl G279Free_0090cf63(void *p);
struct G279Tag_00670300 { G279Tag_00670300() {} };
struct G279SB_00670300 { char *s; char *f; char *e; void Assign(const char *a, const char *b, const G279Tag_00670300 &d); };
struct G279RZ_00670300 {
  void *vt; G279SB_00670300 b; unsigned rc;
  G279RZ_00670300(char c, unsigned n) {
    b.s = 0; b.f = 0; b.e = 0;
    unsigned m = n + 1;
    char *p = (char *)G279Alloc_0090cf54(m);
    b.s = p; b.e = p + m; *p = c; p++; b.f = p; *p = 0;
    vt = DAT_00a80810; rc = 0;
  }
  G279RZ_00670300() {
    b.s = 0; b.f = 0; b.e = 0;
    char *p = (char *)G279Alloc_0090cf54(8);
    b.s = p; b.f = p; b.e = p + 8; *p = 0;
    vt = DAT_00a80810; rc = 0;
  }
  G279RZ_00670300(int) {}
  ~G279RZ_00670300() { vt = DAT_00a80810; if (b.s) G279Free_0090cf63(b.s); }

  const char *ToChar();
  void LTrim();
  void RTrim();
  G279RZ_00670300 *SplitToken(G279RZ_00670300 *out, const char *delim);
};
double RZAtof_00670300(const char *s);
#pragma code_seg(".text$00670300")
void G279F_00670300(G279RZ_00670300 s, float *out, unsigned n)
{
  G279RZ_00670300 d(' ', 1);
  G279RZ_00670300 t;
  unsigned i;
  for (i = 0; i < n - 1; i++) {
    s.LTrim();
    {
    G279RZ_00670300 r(0);
    G279RZ_00670300 *p = s.SplitToken(&r, d.ToChar());
    G279SB_00670300 *q = p ? &p->b : 0;
    if (q != &t.b) t.b.Assign(q->s, q->f, G279Tag_00670300());
    }
    out[i] = (float)RZAtof_00670300(t.ToChar());
  }
  s.LTrim();
  s.RTrim();
  out[i] = (float)RZAtof_00670300(s.ToChar());
}
#pragma code_seg()




