// 005479F0: FP1 by-value V3 negation passed by address
#define D4_005479F0(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define D16_005479F0(p) D4_005479F0(p##a) D4_005479F0(p##b) D4_005479F0(p##c) D4_005479F0(p##d)
struct V3_5479_005479F0 {
    float x, y, z;
    V3_5479_005479F0() {}
    V3_5479_005479F0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_5479_005479F0(const V3_5479_005479F0& o) : x(o.x), y(o.y), z(o.z) {}
    V3_5479_005479F0& operator=(const V3_5479_005479F0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_5479_005479F0 operator-() const { return V3_5479_005479F0(-x, -y, -z); }
};
struct Z547_005479F0 {
    D16_005479F0(a) D4_005479F0(b)  D4_005479F0(d) virtual void e0_005479F0(); virtual void e1_005479F0();
    virtual int s26();
};
struct G547_005479F0 { char pad[0x54]; V3_5479_005479F0 pos; };
extern G547_005479F0* g_p547_005479F0;
struct C547_005479F0 {
    D16_005479F0(a)
    virtual void s16_005479F0(int, V3_5479_005479F0*);
    D16_005479F0(b) D16_005479F0(c) D16_005479F0(d) D4_005479F0(e) virtual void f0_005479F0(); virtual void f1(); virtual void f2();
    virtual void s72_005479F0(int, int);
    char p0[0x270 - 4]; Z547_005479F0* z;
    void m509660_005479F0(int, int);
    void F(int a, int b);
};
#pragma code_seg(".text$005479F0")
void C547_005479F0::F(int a, int b)
{
    m509660_005479F0(a, b);
    if (z->s26() == 1)
    {
        V3_5479_005479F0 L = -g_p547_005479F0->pos;
        s16_005479F0(0, &L);
        return;
    }
    s72_005479F0(0, 0);
}
#pragma code_seg()
