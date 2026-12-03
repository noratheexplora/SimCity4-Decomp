struct S_005AB3F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void W8(unsigned char a);
    virtual void v6();
    virtual void W16(unsigned short a);
    virtual void W32a(int a);
    virtual void W32b(int a);
    virtual void v10(); virtual void v11();
    virtual void W32c(int a);
    virtual void v13();
    virtual void W32d(int a);
};
struct D_005AB3F0 {
    int a; int pad[2]; unsigned char b; int c; char blk[0x38];
    unsigned char d, e; unsigned short f, g; int h, i, j, k; unsigned short l, m; int n;
};
void __cdecl Blk_005DAA80(S_005AB3F0 *s, void *p);
#pragma code_seg(".text$005AB3F0")
void __cdecl F_005AB3F0(S_005AB3F0 *s, D_005AB3F0 *d)
{
    s->W32d(d->a);
    s->W8(d->b);
    s->W32b(d->c);
    Blk_005DAA80(s, d->blk);
    s->W8(d->d);
    s->W8(d->e);
    s->W16(d->f);
    s->W16(d->g);
    s->W32c(d->h);
    s->W32c(d->i);
    s->W32c(d->j);
    s->W32c(d->k);
    s->W16(d->l);
    s->W16(d->m);
    s->W32a(d->n);
}
#pragma code_seg()
