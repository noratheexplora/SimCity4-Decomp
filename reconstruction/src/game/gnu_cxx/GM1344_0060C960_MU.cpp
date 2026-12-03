//@@block 0060C960
struct g1344_R_60C_0060C960 {
    int l, t, r, b;
    g1344_R_60C_0060C960() {}
    g1344_R_60C_0060C960(int a0, int a1, int a2, int a3) : l(a0), t(a1), r(a2), b(a3) {}
};
struct g1344_C_60C_0060C960 {
    char p0[0x10]; g1344_R_60C_0060C960 rc;
    void Set(int a0, int a1, int a2, int a3);
};
#pragma code_seg(".text$0060C960")
void g1344_C_60C_0060C960::Set(int a0, int a1, int a2, int a3)
{
    rc = g1344_R_60C_0060C960(a0, a1, a2, a3);
    if (rc.r < rc.l) rc.r = rc.l;
    if (rc.b < rc.t) rc.b = rc.t;
}
#pragma code_seg()
