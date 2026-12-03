#define D8(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d(); virtual void n##e(); virtual void n##f(); virtual void n##g(); virtual void n##h();
struct G120_S005DA600_005DA600 {
    D8(a)
    virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3();
    virtual void W(int v);
};
#pragma code_seg(".text$005DA600")
G120_S005DA600_005DA600 *__cdecl G120_Out005DA600(G120_S005DA600_005DA600 *s, const int *v)
{
    s->W(v[0]);
    s->W(v[1]);
    s->W(v[2]);
    s->W(v[3]);
    s->W(v[4]);
    s->W(v[5]);
    return s;
}
#pragma code_seg()
