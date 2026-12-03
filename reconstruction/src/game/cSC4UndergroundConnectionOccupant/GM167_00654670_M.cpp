struct G167RC_654670_00654670 { virtual void a0(); virtual void AddRef(); };
struct G167Reg_654670_00654670 { virtual void x0();virtual void x1();virtual void x2();virtual void x3();virtual void x4();virtual void x5();virtual void x6();virtual void x7();virtual void x8();virtual void x9();virtual void x10();virtual void x11();virtual void x12();virtual void x13();virtual void x14();virtual void x15();virtual void x16();virtual void x17();virtual void x18();virtual void x19();virtual void x20();virtual void x21();virtual void x22();virtual void x23();virtual void x24();virtual void x25();virtual void x26();virtual void x27();virtual void x28();virtual void x29();virtual void x30();virtual void x31();virtual void x32();virtual void x33();virtual void x34();virtual void x35();virtual void x36();virtual void x37();virtual void x38();virtual void x39();virtual void x40();virtual void x41();virtual void x42();virtual void x43();virtual void x44();virtual void x45();virtual void x46();virtual void x47();virtual void x48();virtual void x49();virtual void x50();virtual void x51();virtual void x52();virtual void x53();virtual void x54();virtual void x55();virtual void x56();virtual void x57();virtual void x58();virtual void x59();virtual void x60();virtual void x61();virtual void x62();virtual void x63();virtual void x64();virtual void x65();virtual void x66();virtual void x67();virtual void x68(); virtual void Add(void (*cb)(), int z); };
struct G167Ms_654670_00654670 { virtual void z0();virtual void z1();virtual void z2();virtual void z3();virtual void z4(); virtual void Post(void *o, unsigned id); };
extern G167RC_654670_00654670 *DAT_00b43ca8;
extern G167RC_654670_00654670 *DAT_00b46830;
extern char DAT_00b46838;
extern G167Reg_654670_00654670 *DAT_00b43c94;
extern G167Ms_654670_00654670 *DAT_00b43ccc;
void __cdecl G167CB_00653DA0();
struct G167O_654670_00654670 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual bool Done();
    char pad[0x34-4];
    void Q1(); void Q2();
    bool F();
};
#pragma code_seg(".text$00654670")
bool G167O_654670_00654670::F()
{
    if (!DAT_00b46838) {
        DAT_00b46838 = 1;
        DAT_00b46830 = DAT_00b43ca8;
        if (DAT_00b43ca8)
            DAT_00b43ca8->AddRef();
        DAT_00b43c94->Add(G167CB_00653DA0, 0);
    }
    if (!Done()) {
        Q1();
        Q2();
        G167Ms_654670_00654670 *s = DAT_00b43ccc;
        char *p = pad + 0x34 - 4;
        s->Post(p, 0x8b87a974);
        s->Post(p, 0x8b87a975);
        s->Post(p, 0x8b8b2cee);
        s->Post(p, 0xa6b79602);
    }
    return true;
}
#pragma code_seg()
