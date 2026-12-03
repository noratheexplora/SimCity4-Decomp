struct G119_Elem_00471170 { bool flag; void F_004710D0(int x); };
struct G119_F_00471170 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual bool M14();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22();
    virtual void M5C(int m);
    char p0[0x40 - 4]; int f40; char p1[0x54 - 0x44]; G119_Elem_00471170 **b; G119_Elem_00471170 **e;
    void F_005E8C90();
    bool Init();
};
#pragma code_seg(".text$00471170")
bool G119_F_00471170::Init()
{
    if (!M14()) {
        F_005E8C90();
        M5C(0x5005);
        for (G119_Elem_00471170 **p = b; p != e; ) {
            G119_Elem_00471170 *x = *p++;
            if (!x->flag)
                x->flag = true;
            x->F_004710D0(f40);
        }
    }
    return true;
}
#pragma code_seg()
