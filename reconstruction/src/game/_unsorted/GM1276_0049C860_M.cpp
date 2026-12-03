//@@block 0049C860
struct gm1276_R_49C860 {
    int l, t, r, b;
    gm1276_R_49C860() {}
    gm1276_R_49C860(int a0, int a1, int a2, int a3) : l(a0), t(a1), r(a2), b(a3) {}
};
struct gm1276_C_49C860 {
    char p0[2]; char flag; char p1; gm1276_R_49C860 rc; int pad;
    void Set(int a0, int a1, int a2, int a3);
};
#pragma code_seg(".text$0049C860")
void gm1276_C_49C860::Set(int a0, int a1, int a2, int a3)
{
    rc = gm1276_R_49C860(a0, a1, a2, a3);
    if (rc.r < rc.l) rc.r = rc.l;
    if (rc.b < rc.t) rc.b = rc.t;
    flag = 1;
}
#pragma code_seg()






