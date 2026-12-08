struct V_00822F30 { int a, b, c, d, e; void R(int, int); };
struct O_00822F30 { char pad[10]; V_00822F30 v; };
void __stdcall FUN_00408a70(int, int, void *);
struct W_00822F30 {
    char pad[0x70];
    V_00822F30 v0, v1, v2, v3;
    bool F(O_00822F30 *o);
};
#pragma code_seg(".text$00822F30")
bool W_00822F30::F(O_00822F30 *o)
{
    V_00822F30 *q = &v0;
    q->R(0, -1);
    v1.R(0, -1);
    O_00822F30 * c_216 = o;
    v2.R(0, -1);
    v3.R(0, -1);
    int *p = c_216 ? (int *)&o->v : 0;
    if (p != (int *)&v0)
    {
        FUN_00408a70(p[0], p[1], &o);
    }
    o->v.R(0, -1);
    return (q->b - q->a) != 0;
}
#pragma code_seg()
