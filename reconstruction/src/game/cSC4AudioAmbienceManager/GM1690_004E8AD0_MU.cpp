// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioAmbienceManager_00a93768_VT_004E8AD0 {        // vtable 00a93768, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_004E8AD0(int, int);   // +0x0
    virtual int slot1_004E8AD0();   // +0x4
    virtual int slot2_004E8AD0();   // +0x8
    virtual int slot3_004E8AD0();   // +0xc
    virtual int slot4_004E8AD0();   // +0x10
};
struct cSC4AudioAmbienceManager_00a9378c_VT_004E8AD0 {        // vtable 00a9378c, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetInstanceID();   // +0xc
    virtual int SetInstanceID(int);   // +0x10
    virtual int GetProjectionMatrixEntries_004E8AD0();   // +0x14
    virtual int IsServiceRunning_004E8AD0();   // +0x18
    virtual int SetReadOnly_004E8AD0(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int OnTick_004E8AD0(int);   // +0x28
    virtual int DoMessage(int);   // +0x2c
    virtual int GetServiceTickPriority_004E8AD0();   // +0x30
    virtual int slot13_004E8AD0(int);   // +0x34
};
// ---- end generated types ----
//@@block 004E8AD0
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw_004E8AD0 { T v; W_prmw_004E8AD0() {} W_prmw_004E8AD0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004E8AD0 &operator=(T x) { v = x; return *this; } };
struct Occ4E_004E8AD0 { virtual bool QI(unsigned, void **); V1 V1 V1 V1 V1 virtual void *AsPH(); V1 virtual void GetPos(float *); V16 V4 V1 V1 V1 virtual bool F80(int); };
struct Q4E_004E8AD0 { V1 V1 virtual void Release(); V16 V16 V4 virtual void F9c(void *); };
struct Snd4E_004E8AD0 { V4 V4 V1 V1 V1 virtual void F2c(unsigned, int, int, int, int); };
struct Amb4E_004E8AD0 { int p0; int iface; char p8[0x18]; Snd4E_004E8AD0 *snd; };
extern float DAT_00b21974_004E8AD0;
char __cdecl FUN_005fd390_004E8AD0(void *, unsigned, char *);
#pragma code_seg(".text$004E8AD0")
char __fastcall FUN_004e8ad0_004E8AD0(Amb4E_004E8AD0 *s, int, Occ4E_004E8AD0 *occ, int a2, char a3)
{
    if (!occ)
    {
        return 0;
    }
    if (0 == occ->F80(5))
    {
        return 0;
    }
    char skip;
    skip = 0;
    FUN_005fd390_004E8AD0(occ->AsPH(), 0x29244db, &skip);
    char r_175;
    if (skip)
    {
        r_175 = 0;
    }
    else
    {
        Q4E_004E8AD0 *q = 0;
        Occ4E_004E8AD0 * c_126 = occ;
        if (c_126->QI(0xa9b40f05, (void **)&q))
        {
            q->F9c(s ? &s->iface : 0);
        }
        if (s->snd)
        {
            float p[3];
            p[0] = DAT_00b21974_004E8AD0;
            p[1] = DAT_00b21974_004E8AD0;
            p[2] = DAT_00b21974_004E8AD0;
            c_126->GetPos(p);
            int id = (int)c_126 + a2;
            s->snd->F2c(0xea451903, a2, id, a3 != 0, 0);
            int a_155 = (int)p[2];
            s->snd->F2c(0xca45190f, id, (int)p[0], (int)p[1], a_155);
        }
        if (q != 0)
        {
            q->Release();
        }
        r_175 = 1;
    }
    return r_175;
}
#pragma code_seg()


