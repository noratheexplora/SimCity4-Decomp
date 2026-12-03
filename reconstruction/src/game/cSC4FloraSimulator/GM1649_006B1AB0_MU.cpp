//@@block 006B1AB0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FloraSimulator_00ab1394_VT_006B1AB0 {        // vtable 00ab1394, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B1AB0(int, int);   // +0x0
    virtual int slot1_006B1AB0();   // +0x4
    virtual int slot2_006B1AB0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FloraSimulator_00ab13c0_VT_006B1AB0 {        // vtable 00ab13c0, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B1AB0(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B1AB0(int);   // +0x18
    virtual int GetStaticFloraData_006B1AB0(int);   // +0x1c
    virtual int GetAllFloraTypes_006B1AB0(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B1AB0(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B1AB0(int);   // +0x28
    virtual int IsFloraTypeValid_006B1AB0(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B1AB0(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B1AB0(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B1AB0(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B1AB0(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B1AB0(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B1AB0(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B1AB0(int);   // +0x48
    virtual int DemolishFloraOccupant_006B1AB0(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B1AB0(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B1AB0(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B1AB0(int, int);   // +0x58
    virtual int KillFloraOccupant_006B1AB0(int);   // +0x5c
    virtual int SaveObliterated_006B1AB0(int);   // +0x60
    virtual int slot25_006B1AB0(int);   // +0x64
};
struct cIGZMessageTarget2_Flora__VT_006B1AB0 {        // interface of cSC4FloraSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006B1AB0(int, int);   // +0x0
    virtual int slot1_006B1AB0();   // +0x4
    virtual int slot2_006B1AB0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Flora__VT_006B1AB0 {        // interface of cSC4FloraSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B1AB0(int, int);   // +0x0
    virtual int slot1_006B1AB0();   // +0x4
    virtual int slot2_006B1AB0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4FloraSimulator_VT_006B1AB0 {        // interface of cSC4FloraSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B1AB0(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B1AB0(int);   // +0x18
    virtual int GetStaticFloraData_006B1AB0(int);   // +0x1c
    virtual int GetAllFloraTypes_006B1AB0(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B1AB0(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B1AB0(int);   // +0x28
    virtual int IsFloraTypeValid_006B1AB0(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B1AB0(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B1AB0(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B1AB0(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B1AB0(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B1AB0(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B1AB0(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B1AB0(int);   // +0x48
    virtual int DemolishFloraOccupant_006B1AB0(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B1AB0(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B1AB0(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B1AB0(int, int);   // +0x58
    virtual int KillFloraOccupant_006B1AB0(int);   // +0x5c
    virtual int SaveObliterated_006B1AB0(int);   // +0x60
    virtual int slot25_006B1AB0(int);   // +0x64
};
// ---- end generated types ----
#define V1_006B1AB0(a) virtual void a();
#define V4_006B1AB0(a) V1_006B1AB0(a##0) V1_006B1AB0(a##1) V1_006B1AB0(a##2) V1_006B1AB0(a##3)
#define V16_006B1AB0(a) V4_006B1AB0(a##0) V4_006B1AB0(a##1) V4_006B1AB0(a##2) V4_006B1AB0(a##3)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
template <class T> struct W_prmw_006B1AB0 { T v; W_prmw_006B1AB0() {} W_prmw_006B1AB0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_006B1AB0 &operator=(T x) { v = x; return *this; } };
struct Sa_006B1AB0 { V4_006B1AB0(s) V1_006B1AB0(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb_006B1AB0 { V1_006B1AB0(a0) V1_006B1AB0(a1) V1_006B1AB0(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_006B1AB0 { Sb_006B1AB0 *p; void F_00411870_006B1AB0(); };
Sa_006B1AB0 *__cdecl GetSrv_8793EC_006B1AB0();
extern Sb_006B1AB0 *g_B207E4_006B1AB0;
#define GETA_006B1AB0(G_006B1AB0) if (!G_006B1AB0) { Hold_006B1AB0 hd; hd.p = 0; Sa_006B1AB0 *s = GetSrv_8793EC_006B1AB0(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p); G_006B1AB0 = hd.p; hd.F_00411870_006B1AB0(); }
struct W { V4_006B1AB0(wa) V4_006B1AB0(wb) virtual void Pos(float *v); };
struct B1_006B1AB0 { V1_006B1AB0(b0) V1_006B1AB0(b1) virtual void Release(); virtual W *Get(); };
struct B2_006B1AB0 { V1_006B1AB0(c0) V1_006B1AB0(c1) virtual void Release(); virtual int Mk(); };
struct U { virtual bool Qi(unsigned id, B1_006B1AB0 **out); V1_006B1AB0(u1) virtual void Release(); };
struct Nd_006B1AB0 { Nd_006B1AB0 *next, *prev; U *val; };
struct L { Nd_006B1AB0 *h; void Dtor_00413e60(); };
struct Q_006B1AB0 { V16_006B1AB0(qa) V4_006B1AB0(qb) V1_006B1AB0(qc) virtual void Take(int x, int a, int b); V16_006B1AB0(qd) V1_006B1AB0(qe0) V1_006B1AB0(qe1) V1_006B1AB0(qe2) virtual bool Find(L *l, int *a, int *b, unsigned id, int n); };
struct G_006B1AB0 { V16_006B1AB0(ga) V1_006B1AB0(gb) V1_006B1AB0(gc) virtual float H(float x, float z, int k); };
struct S_006B1AB0_006B1AB0 {
	char p0[0x14];
	Q_006B1AB0 *q;
	char p1[0x24 - 0x18];
	G_006B1AB0 *g;
	char p2[0x2f - 0x28];
	W_prmw_006B1AB0<char> fl;
	void F_006B1200_006B1AB0(U *u, B1_006B1AB0 *o);
	void F(int *r);
};
#pragma code_seg(".text$006B1AB0")
void S_006B1AB0_006B1AB0::F(int *r)
{
    L l;
    l.h = 0;
    GETA_006B1AB0(g_B207E4_006B1AB0)
	Nd_006B1AB0 *n = (Nd_006B1AB0 *)g_B207E4_006B1AB0->Alloc(0xc);
    n->next = n;
    n->prev = n;
    Nd_006B1AB0 * *ps_h = &l.h;
    *ps_h = n;
    if (q->Find(&l, r, r + 2, 0x74758926, -1))
    {
        Nd_006B1AB0 *e = l.h->next;
        if (e != l.h)
        {
            do
            {
                U *u = e->val;
                B1_006B1AB0 *o;
                o = 0;
                if (u->Qi(0xc83dd057, &o))
                {
                    float v[3];
                    o->Get()->Pos(v);
                    float h = g->H(v[0], v[2], 0);
                    if (fl || (float)fabs(h - v[1]) < 0.001f)
                    {
                        F_006B1200_006B1AB0(u, o);
                    }
                    else
                    {
                        q->Take(((B2_006B1AB0 *)o)->Mk(), 1, 0);
                    }
                }
                u->Release();
                if (o)
                {
                    o->Release();
                }
                Nd_006B1AB0 * c_722 = e->next;
                e = c_722;
            }
            while (e != l.h);
        }
        l.Dtor_00413e60();
    }
    l.Dtor_00413e60();
    Nd_006B1AB0 *hh = l.h;
    GETA_006B1AB0(g_B207E4_006B1AB0)
	g_B207E4_006B1AB0->Free(hh);
}
#pragma code_seg()


