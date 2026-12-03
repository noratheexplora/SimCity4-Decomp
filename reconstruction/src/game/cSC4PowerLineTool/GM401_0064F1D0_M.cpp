struct O_0064F1D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void V8(int *, int *); };
struct El_0064F1D0 { int w, x, y, z[9]; };
struct W_0064F1D0 { char pad[0x36c]; El_0064F1D0 *b; El_0064F1D0 *e; bool F(O_0064F1D0 *o); };
#pragma code_seg(".text$0064F1D0")
bool W_0064F1D0::F(O_0064F1D0 *o)
{
    int a;
    if (!o) return false;
    o->V8(&a, (int *)&o);
    for (El_0064F1D0 *p = b; p != e; p++) {
        if (p->x == a || p->y == (int)o) return true;
    }
    return false;
}
#pragma code_seg()
