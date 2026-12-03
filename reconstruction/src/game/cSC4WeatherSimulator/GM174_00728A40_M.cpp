struct G174_RI_00728A40 {
    bool GetNext(int* a, int* b);
    void Reset(bool f);
};
struct G174_Rc_00728A40 { int l, t, r, b; };
struct G174_WS_00728A40 {
    char pad0[0x2c];
    int r2c, r30;
    char pad1[0x98 - 0x34];
    G174_RI_00728A40 it;
    char pad2[0xc8 - 0x98 - 1];
    int cnt;
    void Cell(int a, int b);
    void Post(int m, void* o, int a, int b);
    void Moist(G174_Rc_00728A40* r);
    bool F(int a, int b);
};
#pragma code_seg(".text$00728A40")
bool G174_WS_00728A40::F(int a, int b)
{
    int n = cnt;
    bool flag = false;
    while (n != 0) {
        int x, y;
        if (it.GetNext(&x, &y)) {
            Cell(x, y);
            n--;
        } else {
            it.Reset(true);
            Post(0x6716a4e6, this, 0, 0);
            flag = true;
        }
    }
    G174_Rc_00728A40 r;
    r.l = 0; r.t = 0; r.r = r2c; r.b = r30;
    Moist(&r);
    return flag;
}
#pragma code_seg()
