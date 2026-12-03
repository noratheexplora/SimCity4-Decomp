void Free_005E5620_005833A0(void *p); // 0x5E5620
struct IU_G3A0_005833A0 { virtual void f0_005833A0(); virtual void f1(); virtual void Release(); };
struct Tex_G3A0_005833A0 { int Release_008090E0(); }; // 0x8090E0
struct Desc_G3A0_005833A0 { int x[0x58 / 4]; ~Desc_G3A0_005833A0(); }; // dtor 0x583130
struct Eff_G3A0_005833A0 {
    virtual int Start(int);
    virtual int Stop_005833A0(int);
    virtual int IsStarted_005833A0();
    virtual int SetTransforms_005833A0(int, int);
    virtual int DebugDumpEdgeTypes_005833A0(int);
    virtual int SetFloatParams_005833A0(int, int, int);
    virtual int SetVoidParams_005833A0(int, int, int);
    virtual int AddRef();
    virtual int Release();
    virtual int Update_005833A0(int);
    int rc;
    int p8;
    Desc_G3A0_005833A0 d;
    char pad[0x11c - 0x64];
    struct TP_005833A0 { Tex_G3A0_005833A0 *p; ~TP_005833A0() { if (p) p->Release_008090E0(); } } tex;
    struct OP_005833A0 { IU_G3A0_005833A0 *p; ~OP_005833A0() { if (p) p->Release(); } } obj;
    ~Eff_G3A0_005833A0() {}
    static void operator delete(void *p) { Free_005E5620_005833A0(p); }
};
#pragma code_seg(".text$005833A0")
int Eff_G3A0_005833A0::Release()
{
    if (--rc == 0)
    {
        delete this;
        return 0;
    }
    return rc;
}
#pragma code_seg()
