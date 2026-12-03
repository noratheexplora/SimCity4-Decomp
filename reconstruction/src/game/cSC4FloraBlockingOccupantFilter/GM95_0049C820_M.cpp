struct G95R_0049C820 { int l, t, r, b; };
struct G95_0049C820 {
    char pad0[2]; char flag; char pad1; int a; G95R_0049C820 rc_dummy;
};
struct G95C_0049C820 {
    char p0[2]; char flag; char p1; G95R_0049C820 rc; int pad;
    void Set(G95R_0049C820 *src);
};
#pragma code_seg(".text$0049C820")
void G95C_0049C820::Set(G95R_0049C820 *src)
{
    rc = *src;
    if (rc.r < rc.l) rc.r = rc.l;
    if (rc.b < rc.t) rc.b = rc.t;
    flag = 1;
}
#pragma code_seg()
