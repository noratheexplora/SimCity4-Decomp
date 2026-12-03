//@@block 005602F0
#include <deque>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_005602F0 { T v; W_prmw_005602F0() {} W_prmw_005602F0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005602F0 &operator=(T x) { v = x; return *this; } };
struct cSC4Vehicle_00a9d380_VT_005602F0 {        // vtable 00a9d380, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_005602F0(int, int);   // +0x0
    virtual int slot1_005602F0();   // +0x4
    virtual int slot2_005602F0();   // +0x8
    virtual int HasProperty_005602F0(int);   // +0xc
    virtual int GetPropertyList_005602F0(int);   // +0x10
    virtual int GetProperty_005602F0(int, int, int);   // +0x14
    virtual int GetProperty_6_005602F0(int, int, int);   // +0x18
    virtual int GetProperty_7_005602F0(int, int);   // +0x1c
    virtual int GetProperty_8_005602F0(int, int);   // +0x20
    virtual int GetProperty_9_005602F0(int);   // +0x24
    virtual int AddProperty_005602F0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005602F0(int, int, int);   // +0x2c
    virtual int AddProperty_12_005602F0(int, int, int);   // +0x30
    virtual int AddProperty_13_005602F0(int, int, int);   // +0x34
    virtual int AddProperty_14_005602F0(int, int, int);   // +0x38
    virtual int AddProperty_15_005602F0(int, int);   // +0x3c
    virtual int CopyAddProperty_005602F0(int, int);   // +0x40
    virtual int RemoveProperty_005602F0(int, int);   // +0x44
    virtual int RemoveAllProperties_005602F0(int);   // +0x48
    virtual int EnumProperties_005602F0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005602F0(int, int);   // +0x50
    virtual int CompactProperties_005602F0();   // +0x54
    virtual int slot22_005602F0(int);   // +0x58
    virtual int slot23_005602F0(int);   // +0x5c
    virtual int slot24_005602F0(int);   // +0x60
};
struct cSC4Vehicle_00a9d3e4_VT_005602F0 {        // vtable 00a9d3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005602F0(int, int);   // +0x0
    virtual int slot1_005602F0();   // +0x4
    virtual int slot2_005602F0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
struct G196VB_005602F0_005602F0 { virtual void a0_005602F0(); virtual void a1_005602F0(); virtual void Release(); };
struct G196Mx_005602F0_005602F0 : virtual G196VB_005602F0_005602F0 { virtual void m0_005602F0(); };
struct G196U_005602F0_005602F0 { virtual void a0_005602F0(); virtual void a1_005602F0(); virtual void Release(); };
struct G196E_005602F0_005602F0 { G196U_005602F0_005602F0 *p; W_prmw_005602F0<int> x; };
struct G196S_005602F0_005602F0 {
    char pad[0x258]; G196Mx_005602F0_005602F0 *m1; G196Mx_005602F0_005602F0 *m2; char p2[0x27c-0x260];
    std::deque<G196E_005602F0_005602F0> q;
    bool FUN_00555310_005602F0();
    void FUN_0055be00_005602F0();
    bool Shutdown();
};
template <class R_005602F0, class T> inline void RelC_prm_005602F0(T *&p) { if (p) { T *t = p; p = 0; ((R_005602F0 *)t)->Release(); } }
#pragma code_seg(".text$005602F0")
bool G196S_005602F0_005602F0::Shutdown()
{
    G196Mx_005602F0_005602F0 *t;
    bool r = FUN_00555310_005602F0();
    if (m1)
    {
        G196Mx_005602F0_005602F0 *t1 = m1;
        m1 = 0;
        G196VB_005602F0_005602F0 *b = t1;
        b->Release();
    }
    if (m2)
    {
        t = m2;
        m2 = 0;
        t->Release();
    }
    std::deque<G196E_005602F0_005602F0>::iterator it;
    for (it = q.begin(); it != q.end(); ++it)
    {
        RelC_prm_005602F0<G196U_005602F0_005602F0>(it->p);
    }
    q.clear();
    FUN_0055be00_005602F0();
    return r;
}
#pragma code_seg()


