#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G183_R_00506CD0 { float a, b, c, d; };
struct G183_G_00506CD0 { char pad[0x3ec]; G183_R_00506CD0 r; };
struct G183_C_00506CD0 {
    virtual void v0();
    D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) D4(i) D4(j) D4(k) D4(l) D4(m) D4(n) virtual void oa(); virtual void ob(); virtual void oc();
    virtual void Update();
    char pad[0x14 - 4];
    G183_R_00506CD0 r1;
    G183_R_00506CD0 r2;
    bool F();
};
extern G183_G_00506CD0 *DAT_00b43dd8;
#pragma code_seg(".text$00506CD0")
bool G183_C_00506CD0::F()
{
    G183_R_00506CD0 *p = &r1;
    r2 = *p;
    *p = DAT_00b43dd8->r;
    p->a -= 1.0f;
    p->b -= 1.0f;
    p->c += 1.0f;
    p->d += 1.0f;
    Update();
    return true;
}
#pragma code_seg()
