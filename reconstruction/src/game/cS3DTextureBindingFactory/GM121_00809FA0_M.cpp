struct K121_00809FA0 { int a, b; };
struct P121_00809FA0 { int a, b; void *v; };
struct E121_00809FA0 { int pad[3]; void *v; };
struct N121_00809FA0 { int pad[2]; void *v; };
struct H121_00809FA0 {
    E121_00809FA0 *Find_008095C0(K121_00809FA0 *k);
    N121_00809FA0 *Insert_00809820(P121_00809FA0 *p);
    void **Idx(K121_00809FA0 *k);
};
#pragma code_seg(".text$00809FA0")
void **H121_00809FA0::Idx(K121_00809FA0 *k)
{
    E121_00809FA0 *e = Find_008095C0(k);
    if (!e) {
        P121_00809FA0 p;
        p.a = k->a;
        p.b = k->b;
        p.v = 0;
        return &Insert_00809820(&p)->v;
    }
    return &e->v;
}
#pragma code_seg()
