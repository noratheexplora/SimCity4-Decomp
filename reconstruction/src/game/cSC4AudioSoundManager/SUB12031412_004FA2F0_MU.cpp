//@@block 004FA2F0
struct IUnk_004FA2F0 { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct IFw_004FA2F0 { virtual void v0_004FA2F0(); virtual void v1_004FA2F0(); virtual void v2_004FA2F0(); virtual void v3(); virtual void v4(); virtual bool GetSystemService(unsigned, unsigned, void*); };
IFw_004FA2F0* RZGetFramework();
struct IMgr_004FA2F0 : IUnk_004FA2F0 {
    virtual void v03_004FA2F0(); virtual void v04_004FA2F0(); virtual void v05_004FA2F0(); virtual void v06_004FA2F0(); virtual void v07_004FA2F0();
    virtual void v08_004FA2F0(); virtual void v09_004FA2F0(); virtual void v0a_004FA2F0(); virtual void v0b_004FA2F0(); virtual void v0c_004FA2F0(); virtual void v0d_004FA2F0(); virtual void v0e_004FA2F0(); virtual void Attach(void*);
    virtual void v10_004FA2F0(); virtual void v11_004FA2F0(); virtual void v12_004FA2F0(); virtual void v13_004FA2F0(); virtual void v14_004FA2F0(); virtual void v15_004FA2F0(); virtual void v16_004FA2F0(); virtual void v17_004FA2F0();
    virtual void v18_004FA2F0(); virtual void v19_004FA2F0(); virtual void v1a_004FA2F0(); virtual void v1b_004FA2F0(); virtual void v1c_004FA2F0(); virtual void v1d_004FA2F0(); virtual void Register(void*, int);
};
struct IMsg_004FA2F0 : IUnk_004FA2F0 { virtual void v03_004FA2F0(); virtual void v04_004FA2F0(); virtual void Add(void*, unsigned); };
struct Ref1_004FA2F0 { IMgr_004FA2F0* p; void Release(); };      // 0x430310
struct Ref2_004FA2F0 { IUnk_004FA2F0* p; void Release(); };      // 0x4edf00
struct Ref3_004FA2F0 { IMsg_004FA2F0* p; void Release(); };      // 0x4495c0
struct Opt_004FA2F0 { int pad; bool set; int val; };
struct IApp_004FA2F0 {
    virtual void v00_004FA2F0(); virtual void v01_004FA2F0(); virtual void v02_004FA2F0(); virtual void v03_004FA2F0(); virtual void v04_004FA2F0(); virtual void v05_004FA2F0(); virtual void v06_004FA2F0(); virtual void v07_004FA2F0();
    virtual void v08_004FA2F0(); virtual void v09_004FA2F0(); virtual void v0a_004FA2F0(); virtual void v0b_004FA2F0(); virtual void v0c_004FA2F0(); virtual void v0d_004FA2F0(); virtual void v0e_004FA2F0(); virtual void v0f_004FA2F0();
    virtual void v10_004FA2F0(); virtual void v11_004FA2F0(); virtual void v12_004FA2F0(); virtual void v13_004FA2F0(); virtual void v14_004FA2F0(); virtual void v15_004FA2F0(); virtual void v16_004FA2F0(); virtual void v17_004FA2F0();
    virtual void v18_004FA2F0(); virtual void v19_004FA2F0(); virtual void v1a_004FA2F0(); virtual void v1b_004FA2F0(); virtual void v1c_004FA2F0(); virtual void v1d_004FA2F0(); virtual void v1e_004FA2F0(); virtual void v1f_004FA2F0();
    virtual void v20_004FA2F0(); virtual void v21_004FA2F0(); virtual void v22_004FA2F0(); virtual void v23_004FA2F0(); virtual void v24_004FA2F0(); virtual void v25_004FA2F0(); virtual Opt_004FA2F0* GetOpt();
};
extern IApp_004FA2F0* g_App_b43c94_004FA2F0;
template <class T> __forceinline void AssignRef_004FA2F0(T*& m, T* n)
{
    T* old = m;
    if (n != old) {
        if (n) n->AddRef();
        m = n;
        if (old) old->Release();
    }
}
struct SndMgr_004FA2F0 {
    void* vt;
    char m4[8];
    char mc[8];
    int m14;
    char p18[0x5c - 0x18];
    IMgr_004FA2F0* m5c;
    IUnk_004FA2F0* m60;
    void F4f9250_004FA2F0();
    bool F4fa180_004FA2F0();
    bool Init();
};
#pragma code_seg(".text$004FA2F0")
bool SndMgr_004FA2F0::Init()
{
    Ref1_004FA2F0 a;
    a.p = 0;
    IFw_004FA2F0* fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x23cecba0, 0x106077d2, &a.p);
    if (!a.p) {
        a.Release();
        return false;
    }
    AssignRef_004FA2F0(m5c, a.p);
    Ref2_004FA2F0 b;
    b.p = 0;
    fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x1af85bfb, 0x3af85bb7, &b.p);
    if (!b.p) {
        b.Release();
        a.Release();
        return false;
    }
    AssignRef_004FA2F0(m60, b.p);
    F4f9250_004FA2F0();
    if (m5c) {
        m5c->Attach(this);
        m5c->Register(m4, 0x14);
    }
    Ref3_004FA2F0 c;
    c.p = 0;
    fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x04fa845b, 0x652294c7, &c.p);
    if (c.p) {
        c.p->Add(mc, 0x28e9397b);
        c.p->Add(mc, 0x28e9397c);
        c.p->Add(mc, 0x26d31ec2);
        c.p->Add(mc, 0x8a4a69c7);
        c.p->Add(mc, 0x4348b111);
        c.p->Add(mc, 0xaa7fb7e0);
        c.p->Add(mc, 0x4a7fb7e9);
    }
    Opt_004FA2F0* o = g_App_b43c94_004FA2F0->GetOpt();
    if (o->set)
        m14 = o->val;
    else
        m14 = 0;
    F4fa180_004FA2F0();
    c.Release();
    b.Release();
    a.Release();
    return true;
}
// submitted: wave18-a; model claude-opus-5-5
