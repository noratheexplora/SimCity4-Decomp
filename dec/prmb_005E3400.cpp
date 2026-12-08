// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotRetainingWallOccupant_00aa2f78_VT {        // vtable 00aa2f78, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4LotRetainingWallOccupant_00aa2fdc_VT {        // vtable 00aa2fdc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZSerializable_LotRetainingWallOccupant__VT {        // interface of cSC4LotRetainingWallOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4LotRetainingWallOccupant_VT {        // interface of cSC4LotRetainingWallOccupant, 12 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int GetRetainingWallType();   // +0x2c
};
// ---- end generated types ----
//@@block 005E3400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct VB { V4 virtual void s4(void*); };
struct M0 { V1 virtual void AddRef(); virtual void Release(); unsigned f4; };
struct M : M0, virtual VB {
  M* FUN_005e17c0(int);
  char FUN_005e12c0(int*,int);
  char FUN_005e2780(float*,int,char*);
};
struct Cont { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void s5(VB*); virtual void s6(VB*); };
struct DM { V16 V4 V4 V1 V1 V1 virtual char s27(VB*); virtual void s28(VB*); virtual void s29(VB*); };
struct Res { V4 V4 V1 virtual int s9(unsigned); };
struct Res2 { V1 V1 virtual void Release(); V4 virtual Res* s7(); };
struct Occ {
  V4 V1 V1 virtual Res* s6();
  V1 V1 V1 virtual void s10(float*,float*);
  V1 V1 V1 V4 V1 virtual Cont* s19();
  virtual Cont* s20();
};
struct Loader { V1 V1 V1 virtual char s3(unsigned*,unsigned,Res2**,int,int); };
struct A2 { V4 V1 V1 V1 virtual unsigned s7(); virtual void s8(unsigned); };
struct IVec { int* b; int* e; int* c; };
extern Loader* DAT_00b43ca8;
extern DM* DAT_00b43dd0;
void* FUN_005e1490(unsigned);
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
char FUN_005ff510(Res*,unsigned,IVec*);
char FUN_005fd4f0(Res*,unsigned,int*);
char FUN_005e2fc0(Cont*,int,M**);
struct CRef { Cont* p; __forceinline CRef(Cont* q) : p(q) { if (p) p->AddRef(); } __forceinline ~CRef() { if (p) p->Release(); } };
#pragma code_seg(".text$005E3400")

bool FUN_005e3400(Occ* o, A2* a2, int a3, bool a4, int a5)
{
    Res* r = o->s6();
    if (r)
    {
        Cont* c0;
        if (a4)
        {
            c0 = o->s20();
        }
        else
        {
            Cont* c_625 = *(Cont* volatile*)&c0;
            c0 = o->s19();
        }
        {
            CRef cr(c0);
            Cont* c = cr.p;
            if (c)
            {
                if (a4)
                {
                    M* m;
                    M* c_27 = *(M* volatile*)&m;
                    {
                        void* mem = FUN_005e1490(0xb0);
                        m = mem ? ((M*)mem)->FUN_005e17c0(1) : 0;
                    }
                    m->AddRef();
                    IVec v;
                    v.b = 0;
                    int* c_4 = v.e;
                    v.e = 0;
                    v.c = 0;
                    int* q = (int*)FUN_0090cf54(0x14);
                    v.b = q;
                    q[1] = 0;
                    int* *ps_c = &v.c;
                    *ps_c = q + 5;
                    q[0] = 0;
                    q[2] = 0;
                    q[3] = 0;
                    v.e = q + 5;
                    q[4] = 0;
                    int count;
                    if (r->s9(0x295961f2))
                    {
                        FUN_005ff510(r,0x295961f2,&v);
                        int* a_46 = &count;
                        FUN_005fd4f0(r,0x295961f3,a_46);
                    }
                    else
                    {
                        Res2* holder;
                        unsigned key[3];
                        key[0] = 0x6534284a;
                        key[1] = 0x88cd66e9;
                        key[2] = 1;
                        Res2** a_96 = &holder;
                        Res2** c_348 = a_96;
                        if (DAT_00b43ca8->s3(key,0xa52160f5,c_348,0,0))
                        {
                            Res2* c_574 = holder;
                            Res* r2 = c_574->s7();
                            FUN_005ff510(r2,0x295961f2,&v);
                            FUN_005fd4f0(r2,0x295961f3,&count);
                            c_574->Release();
                        }
                    }
                    float scale[3];
                    float pos[3];
                    scale[0] = 1.0f;
                    scale[1] = 1.0f;
                    scale[2] = 1.0f;
                    pos[0] = 0.0f;
                    pos[1] = 0.0f;
                    pos[2] = 0.0f;
                    o->s10(scale,pos);
                    m->FUN_005e12c0(v.b,count);
                    char ok;
                    char* a_358 = &ok;
                    m->FUN_005e2780(scale,a3,a_358);
                    unsigned val;
                    if (ok)
                    {
                        m->s4(o);
                        c->s5(&static_cast<VB&>(*m));
                        if (a5)
                        {
                            DM* dm = DAT_00b43dd0;
                            DM* c_12 = dm;
                            if ((c_12) && (!c_12->s27(&static_cast<VB&>(*m))))
                            {
                                dm->s28(&static_cast<VB&>(*m));
                            }
                        }
                        val = a2->s7() | (1 << a3);
                        a2->s8(val);
                    }
                    else
                    {
                        val = a2->s7() & ~(1 << a3);
                        a2->s8(val);
                    }
                    m->Release();
                    if (v.b)
                    {
                        FUN_0090cf63(v.b);
                    }
                }
                else
                {
                    M* out;
                    if (FUN_005e2fc0(c,a3,&out))
                    {
                        M* m = out;
                        DM* dm = DAT_00b43dd0;
                        if (dm->s27(m))
                        {
                            dm->s29(m);
                        }
                        c->s6(m);
                        m->s4(0);
                        m->Release();
                    }
                }
            }
        }
        return 1;
    }
    return 1;
}
#pragma code_seg()
