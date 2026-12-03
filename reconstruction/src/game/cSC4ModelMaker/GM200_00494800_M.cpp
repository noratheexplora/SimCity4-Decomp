struct G200Obj_00494800 {
    virtual void u0();
    virtual void AddRef();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual int V20();
};
struct G200V3_00494800 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual G200Obj_00494800 *V10();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void V48(void **out);
};
struct G200Ms_00494800 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void V14(void *o, unsigned id);
};
struct G200Rm_00494800 {
    virtual void u0();
    virtual void AddRef();
};
struct G200Rp_00494800 {
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual int V1C(int k);
};
extern G200V3_00494800 *DAT_00b43dc4;
extern G200Ms_00494800 *DAT_00b43ccc;
extern G200Rm_00494800 *DAT_00b43ca8;
extern G200Rp_00494800 *DAT_00b43cc4;
extern int DAT_00b216fc;
struct G200_00494800 {
    char pad[8]; bool inited; char pad1[7]; G200Rm_00494800 *rm; G200Obj_00494800 *o14; int f18;
    char pad2[0x58 - 0x1c]; void *f58; char pad3[0xc4 - 0x5c]; int c4, c8, cc;
    void Filters_00493EF0();
    void Load_0048EB50();
    bool Init();
};
#pragma code_seg(".text$00494800")
bool G200_00494800::Init()
{
    if (!inited) {
    if (f58 == 0) {
        void *p = 0;
        DAT_00b43dc4->V48(&p);
        if (p != 0) f58 = p;
    }
    Filters_00493EF0();
    G200Ms_00494800 *ms = DAT_00b43ccc;
    if (ms != 0) {
        ms->V14(this, 0x26d31ec1);
        ms->V14(this, 0x26c63343);
        ms->V14(this, 0x26c63345);
    }
    if (rm == 0) {
        rm = (G200Rm_00494800 *)DAT_00b43ca8;
        rm->AddRef();
    }
    if (o14 == 0) {
        o14 = DAT_00b43dc4->V10();
        o14->AddRef();
    }
    if (o14 != 0) f18 = o14->V20();
    c4 = 0;
    c8 = 0;
    cc = 0;
    int k = DAT_00b43cc4->V1C(0x16);
    if (k < 0) k = 0;
    else if (k > 2) k = 2;
    DAT_00b216fc = k;
    Load_0048EB50();
        inited = true;
    }
    return true;
}
#pragma code_seg()
