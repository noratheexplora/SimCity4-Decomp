// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Demolition_VT {        // vtable 00a88004, 13 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int DebugDumpEdgeTypes(int);   // +0x14
    virtual int DemolishRegion(int, int, int, int, int, int, int, int, int, int, int);   // +0x18
    virtual int DemolishLots(int, int, int, int, int, int, int, int);   // +0x1c
    virtual int DemolishOccupant(int, int, int, int, int, int, int);   // +0x20
    virtual int ModifyTerrainHeight(int, int, int, int, int, int, int, int, int, int);   // +0x24
    virtual int DoDemolishGroupEffect(int, int, int, int, int, int);   // +0x28
    virtual int slot11(int, int, int, int);   // +0x2c
    virtual int slot12(int);   // +0x30
};
struct cISC4Demolition_VT {        // interface of cSC4Demolition, 13 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetDefaultOccupantFilter(int);   // +0x14
    virtual int DemolishRegion(int, int, int, int, int, int, int, int, int, int, int);   // +0x18
    virtual int DemolishLots(int, int, int, int, int, int, int, int);   // +0x1c
    virtual int DemolishOccupant(int, int, int, int, int, int, int);   // +0x20
    virtual int ModifyTerrainHeight(int, int, int, int, int, int, int, int, int, int);   // +0x24
    virtual int DoDemolishOccupantEffect(int, int, int, int, int, int);   // +0x28
    virtual int DoDemolishGroupEffect(int, int, int, int);   // +0x2c
    virtual int slot12(int);   // +0x30
};
// ---- end generated types ----
//@@block 004673B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned bool uchar; typedef unsigned unsigned uint;
struct Vec3 { float x, y, z; };
struct Obj { unsigned FUN_00466a20(); };
struct R { V1 V1 virtual void s2(); virtual void s3(int); V4 V1 virtual char s9(Obj*); V1 virtual void s11(int, Vec3*, int); virtual void s12(int, void*, int); };
struct Fac { V4 V1 V1 virtual void s6(uint, uint, R**); };
struct Z { V16 V16 V1 V1 V1 virtual int s35(); };
struct VW { char FUN_007f9080(int, int, Vec3*, Vec3*); };
extern uint DAT_00b07f44;
extern uint DAT_00b07f40;
extern Fac* DAT_00b43d1c;
extern VW* DAT_00b43dd8;
extern char DAT_00b215ec[];
char __fastcall FUN_004672e0(Obj* o, float* v);
char __stdcall FUN_00466a90(Obj* o, uint* k);
void __stdcall FUN_0041d490(void* p, int sz, unsigned char n, void (*f)());
void FUN_00409670();
#pragma code_seg(".text$004673B0")
void __stdcall FUN_004673b0(Obj* o, uchar a1, Z* z, char flag, int a4, int a5)
{
    float v;
    if (FUN_004672e0(o, &v) == 0)
    {
        Obj* c_864 = o;
        if (FUN_00466a90(c_864, &a1))
        {
            o->FUN_00466a20();
            uint k;
            if ((float)DAT_00b07f44 < v)
            {
                k = a1 | 2;
            }
            else
            {
                uint c_5 = DAT_00b07f40;
                float g = (float)c_5;
                k = a1;
                if (g < v)
                {
                    k |= 1;
                }
            }
            R* res = 0;
            uchar b;
            do
            {
                DAT_00b43d1c->s6(0x6a3589a0, k, &res);
                if (res)
                {
                    goto found;
                }
                b = (uchar)k & 0xf;
                k--;
            }
            while (b);
            return;
            found:
            if (res)
            {
                res->s2();
            }
            if (res->s9(o))
            {
                if (flag)
                {
                    {
                        Vec3 arr[2];
                        FUN_0041d490(arr, 0xc, 2, FUN_00409670);
                        DAT_00b43dd8->FUN_007f9080(a4, a5, &arr[0], &arr[1]);
                        res->s11(9, arr, 2);
                    }
                }
                if (z)
                {
                    if (z->s35() && z->s35() != 1)
                    {
                        res->s12(4, DAT_00b215ec, 3);
                    }
                }
                R* c_28 = res;
                c_28->s3(0);
            }
        }
        a1 = (uint)a1 << 8;
    }
}
#pragma code_seg()
