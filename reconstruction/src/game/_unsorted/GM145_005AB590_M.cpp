struct G145S_005AB590 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void W32(int v);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void W38(int v);
};
struct G145D_005AB590 {
    int a, b;
    int c[3];
    int d[3];
    int e, f, g, h;
    int i, j, k;
};
void G145A_005AB590(G145S_005AB590 *s, int *p);
void G145B_005AB590(G145S_005AB590 *s, int *p);
#pragma code_seg(".text$005AB590")
void G145_005AB590(G145S_005AB590 *s, G145D_005AB590 *d)
{
    s->W32(d->a);
    s->W32(d->b);
    G145A_005AB590(s, d->c);
    G145B_005AB590(s, d->d);
    s->W38(((int*)d)[0x2c / 4]);
    s->W32(((int*)d)[0x20 / 4]);
    s->W32(((int*)d)[0x24 / 4]);
    s->W32(((int*)d)[0x28 / 4]);
}
#pragma code_seg()
