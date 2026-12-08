// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlTerrainScrubber_00a92a00_VT {        // vtable 00a92a00, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlTerrainScrubber_00a92a10_VT {        // vtable 00a92a10, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int OnKeyUp(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004D9B90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" float DAT_00b21928;
struct V3_4D9 { float x, y, z; V3_4D9(float a, float b, float c) : x(a), y(b), z(c) {} };
extern "C" unsigned DAT_00b097a8;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct View { V16 V16 V16 V4 V4 V1 V1 V1 virtual void f59(int,int); V1 V1 virtual __int64 f62(int); V4 V4 V4 V1 V1 V1 virtual void f78(); };
struct Clk { V4 V1 V1 virtual __int64 f6(); };
extern "C" Clk* DAT_00b43d64;
struct Trk { V4 V4 V1 V1 virtual char f10(int); };
struct C1c { V16 V16 V1 V1 V1 virtual void f35(); };
struct Msg { V4 V1 virtual void Reg(void*,int); };
extern "C" Msg* FUN_00602600();
struct Tm { void FUN_0089058f(); };
struct Sc {
  void* vt; char p4[0x18]; C1c* a1c; char p20[4]; W_prmw<char> a24; char p25[3]; char a28[4]; W_prmw<int> a2c; char p30[0x2c]; View* a5c; Trk* a60; char a64,a65; char p66[2];
  float a68,a6c; char p70[0x14]; int a84; char a88; char p89[3]; int a8c,a90,a94; char p98[0x10]; float aa8; char pac[4]; int ab0; char ab4; char pb5[3]; int ab8,abc; char pc0[0x18]; char ad8; char pd9[7]; int ae0,ae4; char pe8[0x20]; Tm a108;
  char FUN_004d9b90(int a,int b,int c);
  char FUN_004d8cb0(int,int); char FUN_004d8d10(int,int,V3_4D9*); void FUN_004d8ac0(int); char FUN_005fb130(); char FUN_004d8f50(int); void FUN_004d9160(V3_4D9*,int); void FUN_004d9a30(float*,float*); void FUN_004d9740(int);
};
#pragma code_seg(".text$004D9B90")
char Sc::FUN_004d9b90(int a,int b,int c)
{
    void *a_147;
    {
        V3_4D9 v(DAT_00b21928, DAT_00b21928, DAT_00b21928);
        if (!a1c)
        {
            return 0;
        }
        if (!(FUN_004d8cb0(a,b)) || !(FUN_004d8d10(a,b,&v)))
        {
            FUN_004d9160(&v,0);
        }
        else
        {
            if (!ab4)
            {
                Clk* c_174 = DAT_00b43d64;
                Clk* k=c_174;
                {
                    __int64 r=a5c->f62(a2c);
                    if (k)
                    {
                        if ((0 < r) && (k->f6()<=0))
                        {
                            return 1;
                        }
                    }
                }
            }
            a8c=ae0;
            a90=ae4;
            a64=1;
            a65=1;

            ad8=1;
            a88=1;
            a84=-1;
            a94=(ab4==0)+1;
            aa8=v.y;
            FUN_004d8ac0(c);
            a5c->f59(a2c,a94);
            {
                a68=v.x;
                a6c=v.z;
                C1c* c_240 = *(C1c* *)&a1c;
                c_240->f35();
                FUN_005fb130();
                a24=a60->f10(0);
                ab0=0;
                if (DAT_00b097a8>0)
                {
                    a5c->f78();
                }
                FUN_004d8f50(1);
                FUN_004d9160(&v,1);
                ab8=0;
                abc=0;
                Tm c_211 = a108;
                a108.FUN_0089058f();
                FUN_004d9a30((&a68),(&a68));
            }
            FUN_004d9740(0);
            {
                Msg* s=FUN_00602600();
                if (!s)
                {
                    return 1;
                }
                {
                    a_147 = ((&a28));
                    s->Reg(a_147,0xc0);
                }
            }
        }
        return 1;
    }
}
#pragma code_seg()


