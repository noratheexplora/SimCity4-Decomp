extern char VT_00a80810;
struct G370I_00703790 { virtual void v0(); virtual void AddRef(); };
struct G370B_00703790 { char p[12]; void Sub_004089b0(void *a, int b, int c, void *d); };
struct G370O_00703790 {
    G370I_00703790 *a; char c; void *vt; G370B_00703790 bb; int f18; int f1c;
    G370O_00703790 *F(G370O_00703790 *src);
};
#pragma code_seg(".text$00703790")
G370O_00703790 *G370O_00703790::F(G370O_00703790 *src)
{
    G370O_00703790 *p = src;
    a = p->a;
    if (a) a->AddRef();
    c = p->c;
    char *w = p ? (char *)p + 8 : 0;
    void *q = w ? w + 4 : 0;
    bb.Sub_004089b0(q, 0, -1, &src);
    vt = &VT_00a80810;
    f18 = 0;
    f1c = p->f1c;
    return this;
}
#pragma code_seg()

