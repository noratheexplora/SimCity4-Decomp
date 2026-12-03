struct G174_R_004B8620 {
    int G(int x, int y);
    void H(int id, int f);
    void I(int id, int f);
};
struct G174_O_004B8620 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21();
    virtual G174_R_004B8620* Get();
};
struct G174_LT_004B8620 {
    char pad[0x30];
    G174_O_004B8620* o;
    int cur;
    bool F(int x, int y, int z);
};
#pragma code_seg(".text$004B8620")
bool G174_LT_004B8620::F(int x, int y, int z)
{
    if (!o) return false;
    G174_R_004B8620* r = o->Get();
    if (!r) return false;
    int id = r->G(x, y);
    if (cur) {
        if (cur != id) { r->H(cur, 0); cur = 0; return false; }
    } else {
        r->H(id, 1); cur = id; r->I(id, 3);
    }
    return false;
}
#pragma code_seg()

