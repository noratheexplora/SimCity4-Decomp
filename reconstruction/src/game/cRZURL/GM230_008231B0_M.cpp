struct G230V_S_008231B0 { char d[0x14]; void Set_004425C0(int p, int n); };
struct G230V_U_008231B0 {
    char f0; char ok; char pad[2];
    int type;
    char pad2[0x20 - 8];
    G230V_S_008231B0 s[7];
    char s7raw[0x10];
    int fbc;
    void Fn_00822180(int a);
    void Fn_008226D0(int a);
    void Fn_008227E0(int a);
    bool Fn_00822A10(int a);
    bool Fn_00822D50(int a);
    bool Fn_00822DF0(int a);
    bool Fn_00822F30(int a);
    bool Fn2_00822F30(int a);
    bool Fn_00822FC0(int a);
    bool Parse_008231B0(int a);
};
#pragma code_seg(".text$008231B0")
bool G230V_U_008231B0::Parse_008231B0(int a)
{
    bool r = false;
    type = 0;
    s[0].Set_004425C0(0, -1);
    s[1].Set_004425C0(0, -1);
    s[2].Set_004425C0(0, -1);
    s[3].Set_004425C0(0, -1);
    s[4].Set_004425C0(0, -1);
    s[5].Set_004425C0(0, -1);
    s[6].Set_004425C0(0, -1);
    ((G230V_S_008231B0*)s7raw - 0 + 0)->Set_004425C0(0, -1);
    fbc = 0;
    Fn_00822180(a);
    int t = type;
    if (t == 2 || t == 3) {
        Fn_008226D0(a);
        Fn_008227E0(a);
        r = Fn_00822A10(a);
    } else if (t == 4) {
        Fn_008227E0(a);
        r = Fn_00822D50(a);
    } else if (t == 5) {
        Fn_008226D0(a);
        Fn_008227E0(a);
        r = Fn_00822DF0(a);
    } else if (t == 6) {
        r = Fn_00822F30(a);
    } else if (t == 7) {
        r = Fn2_00822F30(a);
    } else if (t == 8) {
        Fn_008226D0(a);
        Fn_008227E0(a);
        r = Fn_00822A10(a);
    } else if (t == 9) {
        Fn_008227E0(a);
        r = Fn_00822A10(a);
    } else if (t == 1) {
        r = Fn_00822FC0(a);
    }

    ok = r;
    return r;
}
#pragma code_seg()

