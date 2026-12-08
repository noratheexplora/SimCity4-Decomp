//@@block 006CB760
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceFire_00a9e580_VT_s006CB760 {        // vtable 00a9e580, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceFire_00a9e590_VT_s006CB760 {        // vtable 00a9e590, 8 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int GetManager();   // +0x10
    virtual int GetID();   // +0x14
    virtual int DoWinProcMessage(int, int);   // +0x18
    virtual int GetPhase();   // +0x1c
};
struct cSC4DisasterInstanceFire_00a9e5b0_VT_s006CB760 {        // vtable 00a9e5b0, 17 slots (OpenSC4 ABI tables)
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
struct cIGZMessageTarget2_VT_s006CB760 {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT_s006CB760 {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540_();   // +0xc
    virtual int GetManager__();   // +0x10
    virtual int GetID_____0x621CDA33();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body_(int, int);   // +0x18
    virtual int GetPhase_____0xC0_();   // +0x1c
};
struct cISC4DisasterInstanceFire__internal__VT_s006CB760 {        // interface of cSC4DisasterInstanceFire, 17 slots (OpenSC4 ABI tables)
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
#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
struct Sa_s006CB760 { V4(s) V1(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb_s006CB760 { V1(a0) V1(a1) V1(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_s006CB760 { Sb_s006CB760 *p; void F_00411870(); };
Sa_s006CB760 *__cdecl GetSrv_8793EC();
extern Sb_s006CB760 *g_B207E4;
#define GETA(G) if (!G) { Hold_s006CB760 hd; hd.p = 0; Sa_s006CB760 *s = GetSrv_8793EC(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p); G = hd.p; hd.F_00411870(); }
struct O_s006CB760 { V1(o0) V1(o1) virtual void Release(); V4(op) V1(oq) V1(or) virtual unsigned Val(); virtual void Seek(unsigned n); };
struct U_s006CB760 { virtual bool Qi(unsigned id, O_s006CB760 **out); V1(u1) virtual void Release(); };
struct Nd_s006CB760 { Nd_s006CB760 *next, *prev; U_s006CB760 *val; };
struct L_s006CB760 { Nd_s006CB760 *h; void Dtor_00413e60(); };
struct X_s006CB760 { unsigned a, b, c; void C_005EA080(); void I_004BDF00(); int D_005E95C0(); };
struct Prim_s006CB760 { V4(pa) V4(pb) virtual void Fn8(O_s006CB760 *o); };
struct Q_s006CB760 { V16(qa) V16(qb) V4(qc) V4(qd) virtual void Find(L_s006CB760 *l, int *a, int *b, X_s006CB760 *x, int n); };
extern Q_s006CB760 *g_B43D0C;
struct S_006CB760 {
	int dummy;
	bool F(int a1, int a2, unsigned a3);
};
#pragma code_seg(".text$006CB760")
bool S_006CB760::F(int a1, int a2, unsigned a3)
{
    L_s006CB760 l;
    l.h = 0;
    GETA(g_B207E4)
	Nd_s006CB760 *n = (Nd_s006CB760 *)g_B207E4->Alloc(0xc);
    n->next = n;
    n->prev = n;
    l.h = n;
    X_s006CB760 x;
    x.C_005EA080();
    x.a = 0xa949b8;
    x.b = 0xa949a0;
    x.I_004BDF00();
    int p1[2], p2[2];
    p2[0] = a1;
    p2[1] = a2;
    p1[0] = a1;
    p1[1] = a2;
    g_B43D0C->Find(&l, p2, p1, &x, -1);
    Nd_s006CB760 *head = l.h;
    Nd_s006CB760 *e = head->next;
    if (e != head)
    {
        do
        {
            U_s006CB760 *u = e->val;
            O_s006CB760 *o = 0;
            u->Qi(0x69d25c60, &o);
            if (o)
            {
                O_s006CB760 * c_23 = o;
                unsigned k = c_23->Val();
                if (k <= a3)
                {
                    c_23->Seek(0);
                    ((Prim_s006CB760 *)((char *)this - 8))->Fn8(c_23);
                }
                else
                {
                    c_23->Seek(k - a3);
                }
            }
            u->Release();
            if (o)
            {
                o->Release();
            }
            e = e->next;
        }
        while (e != l.h);
    }
    x.D_005E95C0();
    l.Dtor_00413e60();
    Nd_s006CB760 *h = l.h;
    GETA(g_B207E4)
	g_B207E4->Free(h);
    return true;
}
#pragma code_seg()







