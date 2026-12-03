//@@block 0057B170
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceFire_00a9e580_VT_0057B170 {        // vtable 00a9e580, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0057B170(int, int);   // +0x0
    virtual int slot1_0057B170();   // +0x4
    virtual int slot2_0057B170();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceFire_00a9e590_VT_0057B170 {        // vtable 00a9e590, 8 slots (OpenSC4 ABI tables)
    virtual int slot0_0057B170(int, int);   // +0x0
    virtual int slot1_0057B170();   // +0x4
    virtual int slot2_0057B170();   // +0x8
    virtual int slot3_0057B170();   // +0xc
    virtual int GetManager_0057B170();   // +0x10
    virtual int GetID();   // +0x14
    virtual int DoWinProcMessage_0057B170(int, int);   // +0x18
    virtual int GetPhase_0057B170();   // +0x1c
};
struct cSC4DisasterInstanceFire_00a9e5b0_VT_0057B170 {        // vtable 00a9e5b0, 17 slots (OpenSC4 ABI tables)
    virtual int slot0_0057B170(int, int);   // +0x0
    virtual int slot1_0057B170();   // +0x4
    virtual int slot2_0057B170();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update_0057B170();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite_0057B170(int, int, int, int);   // +0x18
    virtual int IgniteCell_0057B170(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell_0057B170(int, int, int);   // +0x20
    virtual int QuickBurnCell_0057B170(int, int);   // +0x24
    virtual int IgniteCellRadius_0057B170(int, int, int, int);   // +0x28
    virtual int Extinguish_0057B170(int);   // +0x2c
    virtual int BurnDown_0057B170(int);   // +0x30
    virtual int SetCause_0057B170(int);   // +0x34
    virtual int GetCause_0057B170();   // +0x38
    virtual int GetFireCountInCellRect_0057B170(int);   // +0x3c
    virtual int GetFireCount_0057B170();   // +0x40
};
struct cIGZMessageTarget2_VT_0057B170 {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___0057B170(int);   // +0xc
    virtual int slot4_0057B170();   // +0x10
    virtual int slot5_0057B170();   // +0x14
    virtual int slot6_0057B170();   // +0x18
    virtual int slot7_0057B170(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT_0057B170 {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540__0057B170();   // +0xc
    virtual int GetManager___0057B170();   // +0x10
    virtual int GetID_____0x621CDA33_0057B170();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body__0057B170(int, int);   // +0x18
    virtual int GetPhase_____0xC0__0057B170();   // +0x1c
};
struct cISC4DisasterInstanceFire__internal__VT_0057B170 {        // interface of cSC4DisasterInstanceFire, 17 slots (OpenSC4 ABI tables)
    virtual int slot0_0057B170();   // +0x0
    virtual int slot1_0057B170();   // +0x4
    virtual int slot2_0057B170();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update_0057B170();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite_occupant__bool_force__uint32_fireID__bool_focus__0057B170(int, int, int, int);   // +0x18
    virtual int IgniteCell_x__z__bool_useProbability__bool_teleport__uint32_fireID__0057B170(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell_x__z__amount__0057B170(int, int, int);   // +0x20
    virtual int QuickBurnCell_x__z__0057B170(int, int);   // +0x24
    virtual int IgniteCellRadius_x__z__r0__r1__0057B170(int, int, int, int);   // +0x28
    virtual int Extinguish_occupant__0057B170(int);   // +0x2c
    virtual int BurnDown_occupant__0057B170(int);   // +0x30
    virtual int SetCause_uint32__0057B170(int);   // +0x34
    virtual int GetCause___0057B170();   // +0x38
    virtual int GetFireCountInCellRect_rect_const___0057B170(int);   // +0x3c
    virtual int GetFireCount___0057B170();   // +0x40
};
// ---- end generated types ----
#define V1_0057B170(a) virtual void a();
#define V4_0057B170(a) V1_0057B170(a##0) V1_0057B170(a##1) V1_0057B170(a##2) V1_0057B170(a##3)
#define V16_0057B170(a) V4_0057B170(a##A) V4_0057B170(a##B) V4_0057B170(a##C) V4_0057B170(a##D)
template <class T> struct W_prmw_0057B170 { T v; W_prmw_0057B170() {} W_prmw_0057B170(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0057B170 &operator=(T x) { v = x; return *this; } };
struct Sa_0057B170 { V4_0057B170(s) V1_0057B170(s4) virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_0057B170 { V1_0057B170(a0) V1_0057B170(a1) V1_0057B170(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_0057B170 { Sb_0057B170 *p; void F00411870_0057B170(); };
Sa_0057B170 *__cdecl GetSrv_8793EC_0057B170();
extern Sb_0057B170 *g_B207E4_0057B170;
#define GETALLOC_0057B170() if (!g_B207E4_0057B170) { Hold_0057B170 h; h.p = 0; Sa_0057B170 *s = GetSrv_8793EC_0057B170(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &h.p); g_B207E4_0057B170 = h.p; h.F00411870_0057B170(); }
struct U { V1_0057B170(u0) V1_0057B170(u1) virtual void Release(); };
struct Nd_0057B170 { Nd_0057B170 *next, *prev; U *val; };
struct Ls_0057B170 { Nd_0057B170 *h; void Dtor_00413e60(); };
struct V2_0057B170 { int x, y; };
struct T1 { V4_0057B170(t) V1_0057B170(t4) V1_0057B170(t5) V1_0057B170(t6) virtual bool Chk(int a, int b); };
struct O1_0057B170 { V4_0057B170(o) V1_0057B170(o4) virtual T1 *Get(); };
extern O1_0057B170 *g_B43D7C_0057B170;
struct O3_0057B170 { V16_0057B170(oa) V16_0057B170(ob) V4_0057B170(oc) V4_0057B170(od) virtual void Find(Ls_0057B170 *l, V2_0057B170 *a, V2_0057B170 *b, unsigned id, int n); };
extern O3_0057B170 *g_B43D0C_0057B170;
struct Cm_0057B170 { float FUN_005f4250(float f); };
struct Rn_0057B170 { double FUN_00913761(double a, double b); int FUN_00913696(); };
extern double DAT_00a80ac0, DAT_00a80990_0057B170;
struct Th_0057B170 {
    V4_0057B170(t) V1_0057B170(t4) V1_0057B170(t5) virtual bool Proc_0057B170(U *u, int a, int b, bool c);
    char pad0[0xc]; Rn_0057B170 rn; char pad1[0x2c]; W_prmw_0057B170<unsigned> id; char pad2[0x68]; Cm_0057B170 cm;
    bool F(int p1, int p2, char p3, int p4, int p5);
};
#pragma code_seg(".text$0057B170")
bool Th_0057B170::F(int p1, int p2, char p3, int p4, int p5)
{
    bool res = false;
    float f = cm.FUN_005f4250((float)g_B43D7C_0057B170->Get()->Chk(p1, p2));
    if (p3 && f < (float)rn.FUN_00913761(0.0, 1.0e+02))
    {
        return false;
    }
    else
    {
        if (p5 == 0)
        {
            Rn_0057B170 c_253 = rn;
            p5 = rn.FUN_00913696();
        }
    }
    Ls_0057B170 l;
    l.h = 0;
    GETALLOC_0057B170();
    Nd_0057B170 *t = (Nd_0057B170 *)g_B207E4_0057B170->Alloc(0xc);
    Nd_0057B170 * c_131 = t;
    c_131->next = c_131;
    t->prev = t;
    l.h = t;
    V2_0057B170 c1;
    V2_0057B170 c2;
    c2.x = p1;
    c2.y = p2;
    c1.x = p1;
    c1.y = p2;
    g_B43D0C_0057B170->Find(&l, &c2, &c1, id, -1);
    Nd_0057B170 *hd = l.h;
    Nd_0057B170 *n = hd->next;
    if (n != hd)
    {
        do
        {
            U *u = (n->val);
            if (Proc_0057B170(u, p4, p5, (((char)p4 == 0))))
            {
                res = true;
            }
            u->Release();
            n = n->next;
        }
        while (n != l.h);
    }
    l.Dtor_00413e60();
    Nd_0057B170 *h2 = l.h;
    GETALLOC_0057B170();
    g_B207E4_0057B170->Free(h2);
    return res;
}
#pragma code_seg()


