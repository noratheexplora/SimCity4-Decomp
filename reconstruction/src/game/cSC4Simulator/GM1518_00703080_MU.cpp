//@@block 00703080
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Simulator_00ab2f44_VT_00703080 {        // vtable 00ab2f44, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_00703080(int, int);   // +0x0
    virtual int slot1_00703080();   // +0x4
    virtual int slot2_00703080();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Simulator_00ab2f54_VT_00703080 {        // vtable 00ab2f54, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00703080(int, int);   // +0x0
    virtual int slot1_00703080();   // +0x4
    virtual int slot2_00703080();   // +0x8
    virtual int slot3_00703080(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4Simulator_00ab2f6c_VT_00703080 {        // vtable 00ab2f6c, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_00703080(int, int);   // +0x0
    virtual int slot1_00703080();   // +0x4
    virtual int slot2_00703080();   // +0x8
    virtual int GetParameterCount_00703080();   // +0xc
    virtual int SetCountry_00703080(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_00703080();   // +0x18
    virtual int SetServiceRunning_00703080(int);   // +0x1c
    virtual int slot8_00703080();   // +0x20
    virtual int slot9_00703080();   // +0x24
    virtual int OnTick_00703080(int);   // +0x28
    virtual int SetVolumeNoLock_00703080(int);   // +0x2c
    virtual int SetSegmentID_00703080();   // +0x30
};
struct cSC4Simulator_00ab2fa0_VT_00703080 {        // vtable 00ab2fa0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00703080(int, int);   // +0x0
    virtual int slot1_00703080();   // +0x4
    virtual int slot2_00703080();   // +0x8
    virtual int Write_cIGZOStream___00703080(int);   // +0xc
    virtual int Read_cIGZIStream___00703080(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Simulator_00ab2fb8_VT_00703080 {        // vtable 00ab2fb8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate_00703080(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long___00703080(int, int, int, int, int);   // +0x18
    virtual int GetSimDate___00703080();   // +0x1c
    virtual int GetSimDateNumber_00703080();   // +0x20
    virtual int Pause_00703080();   // +0x24
    virtual int HiddenPause_00703080();   // +0x28
    virtual int EmergencyPause_00703080();   // +0x2c
    virtual int Resume_00703080();   // +0x30
    virtual int HiddenResume_00703080();   // +0x34
    virtual int EmergencyResume_00703080();   // +0x38
    virtual int IsPaused_00703080();   // +0x3c
    virtual int IsHiddenPaused_00703080();   // +0x40
    virtual int IsEmergencyPaused_00703080();   // +0x44
    virtual int IsAnyPaused_00703080();   // +0x48
    virtual int AddAgent_00703080(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload__00703080(int);   // +0x50
    virtual int RemoveAgent__overload__21_00703080(int, int);   // +0x54
    virtual int RemoveAllAgents__overload__00703080(int);   // +0x58
    virtual int RemoveAllAgents__overload__23_00703080();   // +0x5c
    virtual int EnumerateAgentsByName_00703080(int);   // +0x60
    virtual int GetAgentEnabled_00703080(int);   // +0x64
    virtual int SetAgentEnabled_00703080(int, int);   // +0x68
    virtual int GetSimSpeed_00703080();   // +0x6c
    virtual int SetSimSpeed_00703080(int);   // +0x70
    virtual int GetSimTime_00703080();   // +0x74
    virtual int SetSimTime_00703080(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick_00703080(int);   // +0x7c
    virtual int GetAnimationTimeDilation_00703080();   // +0x80
    virtual int SetCityEstablished_00703080(int);   // +0x84
};
struct cISC4Simulator_VT_00703080 {        // interface of cSC4Simulator, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate_00703080(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long___00703080(int, int, int, int, int);   // +0x18
    virtual int GetSimDate___00703080();   // +0x1c
    virtual int GetSimDateNumber_00703080();   // +0x20
    virtual int Pause_00703080();   // +0x24
    virtual int HiddenPause_00703080();   // +0x28
    virtual int EmergencyPause_00703080();   // +0x2c
    virtual int Resume_00703080();   // +0x30
    virtual int HiddenResume_00703080();   // +0x34
    virtual int EmergencyResume_00703080();   // +0x38
    virtual int IsPaused_00703080();   // +0x3c
    virtual int IsHiddenPaused_00703080();   // +0x40
    virtual int IsEmergencyPaused_00703080();   // +0x44
    virtual int IsAnyPaused_00703080();   // +0x48
    virtual int AddAgent_00703080(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload__00703080(int);   // +0x50
    virtual int RemoveAgent__overload__21_00703080(int, int);   // +0x54
    virtual int RemoveAllAgents__overload__00703080(int);   // +0x58
    virtual int RemoveAllAgents__overload__23_00703080();   // +0x5c
    virtual int EnumerateAgentsByName_00703080(int);   // +0x60
    virtual int GetAgentEnabled_00703080(int);   // +0x64
    virtual int SetAgentEnabled_00703080(int, int);   // +0x68
    virtual int GetSimSpeed_00703080();   // +0x6c
    virtual int SetSimSpeed_00703080(int);   // +0x70
    virtual int GetSimTime_00703080();   // +0x74
    virtual int SetSimTime_00703080(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick_00703080(int);   // +0x7c
    virtual int GetAnimationTimeDilation_00703080();   // +0x80
    virtual int SetCityEstablished_00703080(int);   // +0x84
};
// ---- end generated types ----
template <class T> struct W_prmw_00703080 { T v; W_prmw_00703080() {} W_prmw_00703080(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00703080 &operator=(T x) { v = x; return *this; } };
struct G165_Obj_00703080_00703080 {
    virtual void v0_00703080(); virtual void v1_00703080(); virtual void v2_00703080(); virtual void v3(); virtual void v4();
    virtual void v5_00703080(); virtual void v6_00703080(); virtual void v7_00703080(); virtual void v8_00703080(); virtual void v9_00703080();
    virtual bool Match(unsigned a, bool b);
};
struct G165_Nd_00703080_00703080 {
    W_prmw_00703080<int> color; G165_Nd_00703080_00703080 *parent, *left, *right;
    int k; W_prmw_00703080<unsigned char> flag; char pad[3];
    G165_Obj_00703080_00703080 obj;
};
struct G165_Tr_00703080_00703080 { G165_Nd_00703080_00703080 *head; int a, b; };
struct G165_S_00703080_00703080 {
    char pad[0x114];
    G165_Tr_00703080_00703080 t[11];
    bool GetEnabled(unsigned a);
};
inline G165_Nd_00703080_00703080 *Inc_00703080_00703080(G165_Nd_00703080_00703080 *n)
{
    if (n->right != 0)
    {
        n = n->right;
        while (n->left != 0)
            n = n->left;
    }
    else
    {
        G165_Nd_00703080_00703080 *y = n->parent;
        while (n == y->right)
        {
            n = y;
            y = y->parent;
        }
        if (n->right != y)
            n = y;
    }
    return n;
}
#pragma code_seg(".text$00703080")
bool G165_S_00703080_00703080::GetEnabled(unsigned a)
{
    for (int i = 0; i < 11; i++)
    {
        G165_Tr_00703080_00703080 &tr = t[i];
        for (G165_Nd_00703080_00703080 *x = tr.head->left; x != tr.head; x = Inc_00703080_00703080(x))
        {
            if (x->obj.Match(a, 0) && x->flag)
                return true;
        }
    }
    return false;
}
#pragma code_seg()



