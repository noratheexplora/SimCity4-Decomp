//@@block 00670180
extern char DAT_00a80810[];
void *__cdecl G279Alloc_0090cf54(unsigned n);
void __cdecl G279Free_0090cf63(void *p);
struct G279SB_00670180 { char *s; char *f; char *e; void Assign(const char *a, const char *b, void *d); };
struct G279RZ_00670180 {
  void *vt; G279SB_00670180 b; unsigned rc;
  G279RZ_00670180(char c, unsigned n) {
    b.s = 0; b.f = 0; b.e = 0;
    unsigned m = n + 1;
    char *p = (char *)G279Alloc_0090cf54(m);
    b.s = p; b.e = p + m; *p = c; p++; b.f = p; *p = 0;
    vt = DAT_00a80810; rc = 0;
  }
  G279RZ_00670180() {
    b.s = 0; b.f = 0; b.e = 0;
    char *p = (char *)G279Alloc_0090cf54(8);
    b.s = p; b.f = p; b.e = p + 8; *p = 0;
    vt = DAT_00a80810; rc = 0;
  }
  G279RZ_00670180(int) {}
  ~G279RZ_00670180() { vt = DAT_00a80810; if (b.s) G279Free_0090cf63(b.s); }

  const char *ToChar();
  void LTrim();
  void RTrim();
  G279RZ_00670180 *SplitToken(G279RZ_00670180 *out, const char *delim);
};
int __cdecl G279Atoi_9ef84a(const char *s);

#pragma code_seg(".text$00670180")
void G279F_00670180(G279RZ_00670180 s, __int64 *out, unsigned n)
{
    G279RZ_00670180 d(' ', 1);
    G279RZ_00670180 t;
    unsigned i;
    for (i = 0; i < n - 1; i++)
    {
        s.LTrim();
        {
            G279RZ_00670180 r(0);
            G279RZ_00670180 *p = s.SplitToken(&r, d.ToChar());
            G279SB_00670180 *q = p ? &p->b : 0;
            if (q != &t.b)
            {
                char tg;
                t.b.Assign(q->s, q->f, &tg);
            }
        }
        out[i] = (__int64)G279Atoi_9ef84a(t.ToChar());
    }
    s.LTrim();
    s.RTrim();
    out[i] = (__int64)G279Atoi_9ef84a(s.ToChar());
}
#pragma code_seg()





