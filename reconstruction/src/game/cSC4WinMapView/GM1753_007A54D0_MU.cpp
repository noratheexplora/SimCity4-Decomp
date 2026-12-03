// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinMapView_00ab7e60_VT_007A54D0 {        // vtable 00ab7e60, 32 slots (OpenSC4 ABI tables)
    virtual int slot0_007A54D0(int, int);   // +0x0
    virtual int slot1_007A54D0();   // +0x4
    virtual int slot2_007A54D0();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int GetCLSID_007A54D0();   // +0x10
    virtual int IsFlagSet_007A54D0(int);   // +0x14
    virtual int SetWinGenFlag_007A54D0(int, int);   // +0x18
    virtual int SetWinProc_007A54D0(int);   // +0x1c
    virtual int GetZoom_007A54D0();   // +0x20
    virtual int GetWinProcAs_007A54D0(int, int);   // +0x24
    virtual int GetUserArea_007A54D0(int);   // +0x28
    virtual int SetUserArea_007A54D0(int);   // +0x2c
    virtual int SetBackgroundBitmap_007A54D0(int);   // +0x30
    virtual int GetBackgroundBitmap_007A54D0(int, int);   // +0x34
    virtual int SetBackgroundBitmap_14_007A54D0(int);   // +0x38
    virtual int GetBackgroundBitmap_15_007A54D0(int, int);   // +0x3c
    virtual int SetBackgroundBlitType_007A54D0(int);   // +0x40
    virtual int GetBackgroundBlitType_007A54D0(int);   // +0x44
    virtual int SetUserData_007A54D0(int, int);   // +0x48
    virtual int GetUserData_007A54D0(int);   // +0x4c
    virtual int SetUserData_20_007A54D0(int, int);   // +0x50
    virtual int GetUserData_21_007A54D0(int, int, int);   // +0x54
    virtual int SetSegmentID_007A54D0();   // +0x58
    virtual int GetUserData_23_007A54D0(int, int);   // +0x5c
    virtual int RemoveUserData_007A54D0(int);   // +0x60
    virtual int SetGutters_007A54D0(int, int, int, int);   // +0x64
    virtual int GetGutters_007A54D0(int, int);   // +0x68
    virtual int SetGutters_27_007A54D0(int, int, int, int);   // +0x6c
    virtual int GetGutters_28_007A54D0(int, int);   // +0x70
    virtual int AddColorBar_007A54D0(int, int, int, int);   // +0x74
    virtual int AddDividerH_007A54D0(int, int);   // +0x78
    virtual int RemoveColorBar_007A54D0(int);   // +0x7c
};
struct cIGZMessageTarget2_VT_007A54D0 {        // interface, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___007A54D0(int);   // +0xc
    virtual int slot4_007A54D0();   // +0x10
    virtual int slot5_007A54D0();   // +0x14
    virtual int slot6_007A54D0();   // +0x18
    virtual int slot7_007A54D0(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
//@@block 007A54D0
#include <vector>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V1 V16 V16
template <class T> struct W_prmw_007A54D0 { T v; W_prmw_007A54D0() {} W_prmw_007A54D0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007A54D0 &operator=(T x) { v = x; return *this; } };
struct MsgData_007A54D0 { W_prmw_007A54D0<int> m0; int m4; };
struct cIGZMessage2_007A54D0 {
    V4
    virtual unsigned GetType();
    V4 V1
    virtual MsgData_007A54D0* Get10();
    V4
    virtual MsgData_007A54D0* Get15();
};
struct cIGZMessageTarget2_007A54D0 { virtual void t0_007A54D0(); virtual void t1(); virtual void t2(); virtual bool DoMessage(cIGZMessage2_007A54D0*); };
struct ATMObj_007A54D0 { V4 V1 virtual void Add(cIGZMessageTarget2_007A54D0*, int); virtual void Remove(cIGZMessageTarget2_007A54D0*, int); };
ATMObj_007A54D0* ATM_007A54D0();
int GetCurrentSystemMillisecondTime_007A54D0();
struct LessU_007A54D0 {};
unsigned* lower_bound_u_007A54D0(unsigned* f, unsigned* l, const unsigned& v, LessU_007A54D0 c, int* d);
struct WinBase_007A54D0 { virtual void w0_007A54D0(); };
struct cSC4WinMapView_007A54D0 : WinBase_007A54D0, cIGZMessageTarget2_007A54D0 {
    char p8[0x142 - 8];
    char m142;
    char p143;
    W_prmw_007A54D0<int> m144;
    char p148[0x9bc - 0x148];
    std::vector<unsigned> v;
    char p9c4[0x9d9 - 0x9c8];
    char m9d9;
    char p9da[2];
    int m9dc;
    bool DoMessage(cIGZMessage2_007A54D0* msg);
    bool UpdateHighlights_007A54D0();
    void Update_007A54D0();
};
#pragma code_seg(".text$007A54D0")
bool cSC4WinMapView_007A54D0::DoMessage(cIGZMessage2_007A54D0* msg)
{
    unsigned type = msg->GetType();
    {
        std::less<unsigned> l;
        unsigned* e = v.end();
        unsigned* it = std::lower_bound(v.begin(), e, type, l);
        if (it != e && !(type < *it))
            m9d9 = 1;
    }
    switch (type)
    {
    case 0x26d31ec2:
        ATM_007A54D0()->Remove(this, 0);
        m142 = 0;
        return true;
    case 0x26d31ec1:
        ATM_007A54D0()->Add(this, 0);
        m142 = 1;
        return true;
    case 0x86ad10ee:
    {
        if (UpdateHighlights_007A54D0())
            m9d9 = 1;
        unsigned t;
        if (m144 == 0x4c)
        {
            t = 250;
            m9d9 = 1;
        }
        else
            t = 1000;
        if (m9d9 && GetCurrentSystemMillisecondTime_007A54D0() - m9dc >= t)
            Update_007A54D0();
        break;
    }
    case 0xa6b79602:
    {
        MsgData_007A54D0 *a = msg->Get10();
        MsgData_007A54D0 *b = msg->Get15();
        if (a->m4 != b->m4)
            m9d9 = 1;
        break;
    }
    }
    return true;
}
#pragma code_seg()

