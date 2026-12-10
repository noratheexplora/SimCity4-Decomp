struct Obj_7C3F10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void F8(unsigned *p);
};
struct S_7C3F10 {
    void F_007C1B30(unsigned *a, unsigned *b, int c, int d);
    void F(Obj_7C3F10 *o, int a, int b);
};
#pragma code_seg(".text$007C3F10")
void S_7C3F10::F(Obj_7C3F10 *o, int a, int b)
{
    unsigned l[6];
    l[0] = 0x3f800000;
    l[1] = 0x3f800000;
    l[2] = 0x3f800000;
    l[3] = 0;
    o->F8(l);
    F_007C1B30(l, l + 3, a, b);
    l[4] = 0;
    l[5] = 0;
}
#pragma code_seg()
