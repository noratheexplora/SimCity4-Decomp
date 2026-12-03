struct R_458B10_00458B10 {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void B4(unsigned char *v);
    virtual void B5(unsigned char *v);
    virtual void w6();
    virtual void S7(unsigned short *v);
    virtual void w8();
    virtual void I9(int *v);
    virtual void w10(); virtual void w11();
    virtual void I12(int *v);
    virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17();
    virtual bool Err();
};
void __cdecl FUN_005da550(R_458B10_00458B10 *s, void *p);
struct W_458B10_00458B10 {
    char pad[0x30]; int f30; char f34[12]; char f40[12]; unsigned char f4c; unsigned char f4d; char pad2[2]; int f50;
    bool Base_005E8D60(R_458B10_00458B10 *s);
    bool F(R_458B10_00458B10 *s);
};
#pragma code_seg(".text$00458B10")
bool W_458B10_00458B10::F(R_458B10_00458B10 *s)
{
    unsigned short v;
    s->S7(&v);
    if (v == 2 && Base_005E8D60(s)) {
        s->I9(&f30);
        s->B5(&f4d);
        FUN_005da550(s, f34);
        FUN_005da550(s, f40);
        s->B4(&f4c);
        int t;
        s->I12(&t);
        f50 = t;
        return !s->Err();
    }
    return false;
}
#pragma code_seg()

