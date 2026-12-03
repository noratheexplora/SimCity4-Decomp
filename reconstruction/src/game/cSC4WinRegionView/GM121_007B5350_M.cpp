struct O121_007B5350 { virtual void v0(); virtual void v1(); virtual void Rel2(); virtual void v3(); virtual void Rel4(); };
struct E121_007B5350 { O121_007B5350 *p; int x; };
struct Vec121_007B5350 {
    E121_007B5350 *first, *last;
    void Erase_007B3D30(E121_007B5350 *a, E121_007B5350 *b);
};
struct C121_007B5350 {
    char pad[0xc];
    Vec121_007B5350 v;
    char pad2[0x40 - 0x14];
    O121_007B5350 *o;
    bool Clear();
};
#pragma code_seg(".text$007B5350")
bool C121_007B5350::Clear()
{
    E121_007B5350 *e = v.first;
    E121_007B5350 *l = v.last;
    Vec121_007B5350 *pv = &v;
    for (; e != l; e++)
        if (e->p)
            e->p->Rel4();
    pv->Erase_007B3D30(pv->first, pv->last);
    if (o) {
        O121_007B5350 *t = o;
        o = 0;
        t->Rel2();
    }
    return true;
}
#pragma code_seg()
