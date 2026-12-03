#define D4_0075D540(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define D16_0075D540(p) D4_0075D540(p##a) D4_0075D540(p##b) D4_0075D540(p##c) D4_0075D540(p##d)
struct B1735_D540_0075D540 {
    D16_0075D540(a) D4_0075D540(b) D4_0075D540(c) D4_0075D540(d)
    virtual void e0_0075D540(); virtual void e1_0075D540(); virtual void e2_0075D540();
    virtual float s31(int);
    bool m745950(int);
};
struct Ent1735_D540_0075D540 { int p; float f; char pad[24]; };
extern float DAT_00b0d788_0075D540;
extern const float DAT_00a81054_0061D840_0075D540;
struct C1735_D540_0075D540 {
    char p0[0x14]; B1735_D540_0075D540* b; char p1[0x2c]; Ent1735_D540_0075D540* e; float* f;
    bool IsGood(int i);
};
#pragma code_seg(".text$0075D540")
bool C1735_D540_0075D540::IsGood(int i)
{
    if (f[i] <= DAT_00b0d788_0075D540 || !b->m745950(i))
        return false;
    float d = b->s31(i) - e[i].f;
    return d >= DAT_00a81054_0061D840_0075D540 && d < 2.0f;
}
#pragma code_seg()
