//@@block 0057A720
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceFire_00a9e580_VT {        // vtable 00a9e580, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceFire_00a9e590_VT {        // vtable 00a9e590, 8 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int GetManager();   // +0x10
    virtual int GetID();   // +0x14
    virtual int DoWinProcMessage(int, int);   // +0x18
    virtual int GetPhase();   // +0x1c
};
struct cSC4DisasterInstanceFire_00a9e5b0_VT {        // vtable 00a9e5b0, 17 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite(int, int, int, int);   // +0x18
    virtual int IgniteCell(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell(int, int, int);   // +0x20
    virtual int QuickBurnCell(int, int);   // +0x24
    virtual int IgniteCellRadius(int, int, int, int);   // +0x28
    virtual int Extinguish(int);   // +0x2c
    virtual int BurnDown(int);   // +0x30
    virtual int SetCause(int);   // +0x34
    virtual int GetCause();   // +0x38
    virtual int GetFireCountInCellRect(int);   // +0x3c
    virtual int GetFireCount();   // +0x40
};
struct cIGZMessageTarget2_VT {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540_();   // +0xc
    virtual int GetManager__();   // +0x10
    virtual int GetID_____0x621CDA33();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body_(int, int);   // +0x18
    virtual int GetPhase_____0xC0_();   // +0x1c
};
struct cISC4DisasterInstanceFire__internal__VT {        // interface of cSC4DisasterInstanceFire, 17 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite_occupant__bool_force__uint32_fireID__bool_focus_(int, int, int, int);   // +0x18
    virtual int IgniteCell_x__z__bool_useProbability__bool_teleport__uint32_fireID_(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell_x__z__amount_(int, int, int);   // +0x20
    virtual int QuickBurnCell_x__z_(int, int);   // +0x24
    virtual int IgniteCellRadius_x__z__r0__r1_(int, int, int, int);   // +0x28
    virtual int Extinguish_occupant_(int);   // +0x2c
    virtual int BurnDown_occupant_(int);   // +0x30
    virtual int SetCause_uint32_(int);   // +0x34
    virtual int GetCause__();   // +0x38
    virtual int GetFireCountInCellRect_rect_const__(int);   // +0x3c
    virtual int GetFireCount__();   // +0x40
};
// ---- end generated types ----
typedef unsigned int u32;
struct G195Sa_0057A720 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G195Sb_0057A720 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G195Hold_0057A720 { G195Sb_0057A720 *p; void F00411870(); };
G195Sa_0057A720 *__cdecl GetSrv_8793EC();
extern G195Sb_0057A720 *g_B207E4;
struct G195E_0057A720 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G195Node_0057A720 { G195Node_0057A720 *next, *prev; G195E_0057A720 *val; };
struct G195T_0057A720 {
    char pad[0xec];
    G195Node_0057A720 *head;
    void Proc_005796E0(G195E_0057A720 *e);
    void F();
};
#pragma code_seg(".text$0057A720")
void G195T_0057A720::F()
{
    int i = 0;
    G195Node_0057A720 * c_85 = *(G195Node_0057A720 * volatile*)&head;
    G195Node_0057A720 *h0 = c_85;
    if (h0->next == h0)
    {
        return;
    }
    do
    {
        G195Node_0057A720 *n = head->next;
        G195E_0057A720 *e;
        e = n->val;
        Proc_005796E0(e);
        e->Release();
        G195Node_0057A720 *nx = n->next;
        G195Node_0057A720 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        if (g_B207E4 == 0)
        {
            G195Hold_0057A720 loc;
            loc.p = g_B207E4;
            G195Sa_0057A720 *s = GetSrv_8793EC();
            if (s != 0)
            {
                s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
            }
            g_B207E4 = loc.p;
            loc.F00411870();
        }
        g_B207E4->Free(n);
    }
    while (++i <= 4 && head->next != head);
}
#pragma code_seg()




