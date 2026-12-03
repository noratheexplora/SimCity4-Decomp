struct G17It { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();  virtual bool Test(void *a, int b); };
struct G17Nd { G17Nd *next; int pad; G17It it; };
struct G17Al { char pad[0x74]; G17Nd *sent; char r[1]; void F007b7230(unsigned idx, unsigned n); void Upd(); };
#pragma code_seg(".text$007B78B0")
void G17Al::Upd()
{
    unsigned idx = 0;
    G17Nd *n = sent->next;
    while (n != sent) {
        if (n->it.Test(r, 0)) break;
        n = n->next;
        idx++;
    }
    unsigned cnt = 0;
    G17Nd *m = sent->next;
    while (m != sent) { m = m->next; cnt++; }
    F007b7230(idx, cnt);
}
#pragma code_seg()
