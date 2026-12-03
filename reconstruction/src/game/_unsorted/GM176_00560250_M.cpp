struct G176_O_00560250 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct G176_P_00560250 { G176_O_00560250 *p; int n; };
void *FUN_0090cf54(unsigned);
struct G176_D_00560250 {
    int pad0[4];
    G176_P_00560250 *cur;     // 0x10
    G176_P_00560250 *first;   // 0x14
    G176_P_00560250 *last;    // 0x18
    G176_P_00560250 **node;   // 0x1c
    int pad20;
    unsigned cap;             // 0x24
    void Reserve(int, int);
    void F(G176_P_00560250 *a);
};
#pragma code_seg(".text$00560250")
void G176_D_00560250::F(G176_P_00560250 *a)
{
    G176_O_00560250 *o = a->p;
    if (o) o->AddRef();
    int n = a->n;
    if (cap - (node - (G176_P_00560250 **)*(int*)&pad20) < 2) Reserve(1, 0);
    node[1] = (G176_P_00560250 *)FUN_0090cf54(0x80);
    G176_P_00560250 *c = cur;
    if (c) {
        c->p = o;
        if (o) o->AddRef();
        c->n = n;
    }
    G176_P_00560250 **t = node;
    t++;
    node = t;
    first = *t;
    last = first + 16;
    cur = first;
    if (o) o->Rel();
}
#pragma code_seg()
