// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimDispatch_VT_00433EB0 {        // vtable 00a857a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00433EB0(int, int);   // +0x0
    virtual int slot1_00433EB0();   // +0x4
    virtual int slot2_00433EB0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 00433EB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Ref_00433EB0 { V1 virtual void AddRef(); virtual void Release(); };
struct ARef_00433EB0 { Ref_00433EB0* p; __forceinline ARef_00433EB0& operator=(Ref_00433EB0* o) { Ref_00433EB0* old = p; if (o != old) { if (o) o->AddRef(); p = o; if (old) old->Release(); } return *this; } };
struct Listen_00433EB0;
struct MsgS_00433EB0 { V4 V1 virtual void Add(void*, unsigned); };
extern MsgS_00433EB0* DAT_00b43ccc_00433EB0;
struct Fac_00433EB0 { V4 V1 V1 virtual void Create(Ref_00433EB0**); };
extern Fac_00433EB0* DAT_00b43da8_00433EB0;
extern Ref_00433EB0* DAT_00b43dbc_00433EB0;
extern "C" MsgS_00433EB0* FUN_00602600_00433EB0();
struct Loc_00433EB0 {
    int a; float f1; float f2; int i3, i4, i5, i6; char c1, c2; int j1, j2;
    void FUN_00425f80(const Loc_00433EB0*);
    __forceinline void reset() {
        a = 0; i3 = -1; i4 = -1; i5 = -1; i6 = -1;
        c1 = 1; c2 = 0; j1 = 0; j2 = 0;
        f1 = -16.0f; f2 = -16.0f;
    }
};
struct Disp_00433EB0 {
    char p0[8];
    char listener[8];
    char m10;
    char p11[0x23];
    int m34;
    char p38[8];
    int m40, m44, m48;
    char p4c[0x10];
    Loc_00433EB0 m5c;
    Loc_00433EB0 m84;
    char pac[0x28];
    Loc_00433EB0 md4;
    char pfc[0x24];
    ARef_00433EB0 m120;
    Ref_00433EB0* m124;
    char p128[0x60];
    char m188;
    void FUN_00431a30_00433EB0(unsigned, int, int, int);
    void FUN_00432ee0_00433EB0();
    char Init();
};
#pragma code_seg(".text$00433EB0")
char Disp_00433EB0::Init()
{
    Loc_00433EB0 l;
    Ref_00433EB0** pr = &m124;
    void *li;
    if (*pr == 0)
    {
        li = listener;
        DAT_00b43ccc_00433EB0->Add(li, 0x44778231);
        DAT_00b43ccc_00433EB0->Add(li, 0x8bbbd22a);
        DAT_00b43ccc_00433EB0->Add(li, 0xa6b79601);
        DAT_00b43ccc_00433EB0->Add(li, 0xa6b79611);
        MsgS_00433EB0* atm = FUN_00602600_00433EB0();
        if (atm != 0)
        {
            atm->Add(li, 0xff);
        }
        Ref_00433EB0* old = *pr;
        Fac_00433EB0* f = DAT_00b43da8_00433EB0;
        if (old != 0)
        {
            *pr = 0;
            old->Release();
        }
        f->Create(pr);
    }
    if (m188 == 0)
    {
        m120 = DAT_00b43dbc_00433EB0;
        l.reset();
        m84.FUN_00425f80(&l);
        l.reset();
        md4.FUN_00425f80(&l);
        md4.c2 = 1;
        m5c.FUN_00425f80(&md4);
        {
            int prev = m48;
            long next = prev | 2;
            m44 = m40;
            m40 = 3;
            m48 = next;
            if (prev != next)
            {
                FUN_00431a30_00433EB0(0x4bb2d020, prev, next, 0);
                m34++;
            }
        }
        if (m44 != m40)
        {
            FUN_00431a30_00433EB0(0x4bb2cfc0, m44, m40, 0);
            m34++;
        }
        FUN_00432ee0_00433EB0();
        m10 = 0;
        return 1;
    }
    return 1;
}
#pragma code_seg()


