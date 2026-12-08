struct G222A_004C8D40 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void *V18(unsigned id, int *loc);
};
struct G222S_004C8D40 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void Vcc(void *q);
};
extern G222S_004C8D40 *DAT_00b43d64;
bool __cdecl G222Set_004c6d50(int a, int b, int c, int d);
#pragma code_seg(".text$004C8D40")
bool G222F_004C8D40(int a1, int a2, int a3, G222A_004C8D40 *p)
{
    if ((char)a3) {
        int loc[8];
        loc[7] = 0;
        G222S_004C8D40 *s = DAT_00b43d64;
        s->Vcc(p->V18(0xaa59670c, loc));
        return G222Set_004c6d50(a1, a2, loc[4], loc[5]);
    }
    return true;
}
#pragma code_seg()
