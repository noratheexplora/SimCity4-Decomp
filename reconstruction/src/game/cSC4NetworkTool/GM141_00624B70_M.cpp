struct G141O_00624B70 {
    virtual bool QI(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
};
struct G141M_00624B70 {
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    virtual int V4();
    virtual int V5();
    virtual int V6();
    virtual int V7();
    virtual int V8();
    virtual int V9();
    virtual int V10();
    virtual int V11();
    virtual int V12();
    virtual int V13();
    virtual int V14();
    virtual int V15();
    virtual int V16();
    virtual int V17();
    virtual int V18();
    virtual int V19();
    virtual int V20();
    virtual int V21();
    virtual int V22();
    virtual int V23();
    virtual int V24();
    virtual int V25();
    virtual int V26();
    virtual int V27();
    virtual int V28();
    virtual int V29();
    virtual int V30();
    virtual int V31();
    virtual bool Find(G141O_00624B70** out, unsigned x, unsigned y, int f);
};
struct G141T_00624B70 {
    char pad0[0x48]; G141M_00624B70* mgr;
    char pad1[0x240 - 0x4c]; unsigned w; unsigned h;
    bool Get(unsigned x, unsigned y, int f, void** out);
};
#pragma code_seg(".text$00624B70")
bool G141T_00624B70::Get(unsigned x, unsigned y, int f, void** out) {
    if (x < w && y < h) {
        G141O_00624B70* o = 0;
        if (mgr->Find(&o, x, y, f)) {
            bool r = o->QI(0xa821ef94, out);
            if (o) o->Release();
            return r;
        }
        if (o) o->Release();
    }
    return false;
}
#pragma code_seg()
