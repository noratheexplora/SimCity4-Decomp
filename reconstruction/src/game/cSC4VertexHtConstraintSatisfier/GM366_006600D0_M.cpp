struct P_6600D0_006600D0 { int a, b; };
struct V_6600D0_006600D0 { int pad; P_6600D0_006600D0 *e; P_6600D0_006600D0 *cap; void Ins_007C61A0(P_6600D0_006600D0 *pos, const P_6600D0_006600D0 *x, const int *y, int n, int f); };
struct S_6600D0_006600D0 { char pad[0x50]; V_6600D0_006600D0 v; bool F(int a, int b); };
#pragma code_seg(".text$006600D0")
bool S_6600D0_006600D0::F(int a, int b)
{
    V_6600D0_006600D0 *vp = &v;
    P_6600D0_006600D0 p;
    p.a = a;
    p.b = b;
    if (vp->e != vp->cap) {
        if (vp->e) *vp->e = p;
        vp->e++;
        return true;
    }
    vp->Ins_007C61A0(vp->e, &p, &a, 1, 1);
    return true;
}
#pragma code_seg()

