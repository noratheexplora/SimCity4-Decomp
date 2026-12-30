//@@block 0075C0C0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *RZSTLAlloc(unsigned);
void RZSTLFree(void *);
extern "C" void FUN_00758bc0_0075C0C0();
extern "C" unsigned ReadTuningParameters_00758990_0075C0C0();
struct Key { uint a, b, c; };
// two unused local buffers (8-byte RZSTLAlloc, freed on every exit); one struct keeps the original frame order
struct Bufs_0075C0C0 {
  char* p2; char* pe2; char* pc2; int y1; int y2;
  char* p1; char* pe1; char* pc1; int x1;
  __forceinline Bufs_0075C0C0() { p1 = (char*)RZSTLAlloc(8); *p1 = 0; p2 = (char*)RZSTLAlloc(8); *p2 = 0; }
  __forceinline ~Bufs_0075C0C0() { RZSTLFree(p2); RZSTLFree(p1); } };
struct Key2_0075C0C0 { uint a, b, c; int d; };
struct IApp_0075C0C0 { V16 V16 V16 V16 V4 V1 virtual void f69(void(*)(), int); };
extern IApp_0075C0C0* DAT_00b43c94_0075C0C0;
struct IGZ_0075C0C0 { V1 V1 V1 virtual char f3(uint, uint, void*); };
extern "C" IGZ_0075C0C0* FUN_0090ddf1_0075C0C0();
struct IFac_0075C0C0 {
  V1 virtual void AddRef(); V1 V1 V1 virtual void f5(uint, void*); virtual void f6(Key*, void*);
};
struct IDir_0075C0C0 { V4 V1 virtual void f5(uint, uint, void*); };
extern "C" IDir_0075C0C0* FUN_008793ec_0075C0C0();
struct SvcPtr75C0_0075C0C0 {
  IFac_0075C0C0* p;
  __forceinline SvcPtr75C0_0075C0C0() { p = 0; IDir_0075C0C0* d = FUN_008793ec_0075C0C0(); if (d != 0) d->f5(0x1ac0e11a, 0xfac0e219, this); }
  ~SvcPtr75C0_0075C0C0();
};
struct IX_0075C0C0 { V1 virtual void AddRef(); };
struct IRes_0075C0C0 { V4 V4 V1 V1 virtual int f10(); };
struct ILdr_0075C0C0 { V4 V4 V4 virtual void f12(Key2_0075C0C0*, int, void*, int); };
struct IMk_0075C0C0 { V1 V1 V1 virtual IX_0075C0C0* f3(); };
extern IMk_0075C0C0* DAT_00b43ca0_0075C0C0;
extern IX_0075C0C0* DAT_00b4c73c_0075C0C0;
extern ILdr_0075C0C0* DAT_00b4c738_0075C0C0;
extern IFac_0075C0C0* DAT_00b4c704_0075C0C0;
extern uint DAT_00b4bc44_0075C0C0;
extern uint* DAT_00b4c670_0075C0C0[];
extern uint* DAT_00b4c684_0075C0C0[];
extern uint* DAT_00b4c698_0075C0C0[];
extern char DAT_00b4c740_0075C0C0;
extern IRes_0075C0C0* DAT_00b4c7a0_0075C0C0;
extern IRes_0075C0C0* DAT_00b4c7a8_0075C0C0;
extern int DAT_00b4c7a4_0075C0C0;
extern int DAT_00b4c7ac_0075C0C0;
extern char DAT_00b4c7b4_0075C0C0;
struct TmpList_0075C0C0 { void** head; void clear(); };
struct Tag_0075C0C0 {};
extern "C" TmpList_0075C0C0* __cdecl FUN_0075af30_0075C0C0(TmpList_0075C0C0*, TmpList_0075C0C0*, TmpList_0075C0C0*, Tag_0075C0C0*, int);
extern "C" void __cdecl FUN_0075ae90_0075C0C0(TmpList_0075C0C0*, TmpList_0075C0C0*, Tag_0075C0C0*);
struct LV_0075C0C0 { TmpList_0075C0C0* b; TmpList_0075C0C0* e; void grow(TmpList_0075C0C0*, int, const TmpList_0075C0C0&);
 __forceinline TmpList_0075C0C0* erase(TmpList_0075C0C0* first, TmpList_0075C0C0* last) { Tag_0075C0C0 tag; TmpList_0075C0C0* ne = FUN_0075af30_0075C0C0(last, e, first, &tag, 0); FUN_0075ae90_0075C0C0(ne, e, &tag); e = ne; return first; }
 __forceinline void erase2_0075C0C0(TmpList_0075C0C0* first, TmpList_0075C0C0* last) { Tag_0075C0C0 tag; TmpList_0075C0C0* ne = FUN_0075af30_0075C0C0(last, e, first, &tag, 0); FUN_0075ae90_0075C0C0(ne, e, &tag); e = ne; }
};
extern LV_0075C0C0 DAT_00b4c7e0_0075C0C0;
struct BV_0075C0C0 { void resize(uint, int); };
extern BV_0075C0C0 DAT_00b4c7ec_0075C0C0;
__forceinline IRes_0075C0C0* LoadRes_0075C0C0(uint c)
{
    IRes_0075C0C0* out = 0;
    Key2_0075C0C0 k; k.a = 0x7ab50e44; k.b = 0x891b0e1a; k.c = c;
    if (DAT_00b4c738_0075C0C0 == 0) return 0;
    DAT_00b4c738_0075C0C0->f12(&k, 1, &out, 8);
    return out;
}
struct cSTETerrainView3D_0075C0C0 { static char StaticInit(); };

#pragma code_seg(".text$0075C0C0")
char cSTETerrainView3D_0075C0C0::StaticInit()
{
    Bufs_0075C0C0 s;
    if (DAT_00b4c740_0075C0C0)
    {
        return 0;
    }
    DAT_00b43c94_0075C0C0->f69(FUN_00758bc0_0075C0C0, 0);
    if (!FUN_0090ddf1_0075C0C0()->f3(0xa2ffb5d3, 0x2ffbb60, &DAT_00b4c738_0075C0C0))
    {
        return 0;
    }
    ReadTuningParameters_00758990_0075C0C0();
    SvcPtr75C0_0075C0C0 svc;
    DAT_00b4c704_0075C0C0 = svc.p;
    svc.p->AddRef();
    uint** pp = DAT_00b4c670_0075C0C0;
    do
    {
        *pp = new uint[DAT_00b4bc44_0075C0C0];
        for (uint i = 0; i < DAT_00b4bc44_0075C0C0; ++i)
        {
            (*pp)[i] = 0;
        }
        ++pp;
    }
    while ((int)pp < (int)DAT_00b4c684_0075C0C0);
    if (DAT_00b43ca0_0075C0C0 == 0)
    {
        return 0;
    }
    DAT_00b4c73c_0075C0C0 = DAT_00b43ca0_0075C0C0->f3();
    if (DAT_00b4c73c_0075C0C0 == 0)
    {
        return 0;
    }
    DAT_00b4c73c_0075C0C0->AddRef();
    Key key;
    key.a = 0x7ab50e44;
    key.b = 0x891b0e1a;
    for (int i = 0; i < 5; ++i)
    {
        key.c = 0x9187300 + i;
        DAT_00b4c704_0075C0C0->f6(&key, &DAT_00b4c698_0075C0C0[i]);
        key.c = 0x9187400 + i;
        DAT_00b4c704_0075C0C0->f6(&key, &DAT_00b4c684_0075C0C0[i]);
    }
    DAT_00b4c7a0_0075C0C0 = LoadRes_0075C0C0(0xc9efb727);
    DAT_00b4c7a8_0075C0C0 = LoadRes_0075C0C0(0x69efb6f8);
    if (DAT_00b4c7a0_0075C0C0 != 0)
    {
        DAT_00b4c7a4_0075C0C0 = DAT_00b4c7a0_0075C0C0->f10() - 1;
    }
    if (DAT_00b4c7ac_0075C0C0 != 0)
    {
        DAT_00b4c7ac_0075C0C0 = DAT_00b4c7a8_0075C0C0->f10() - 1;
    }
    DAT_00b4c704_0075C0C0->f5(0x912220f, &DAT_00b4c7b4_0075C0C0);
    {
        void** nd = (void**)RZSTLAlloc(0x10);
        nd[0] = nd; nd[1] = nd;
        TmpList_0075C0C0 l;
        l.head = nd;
        TmpList_0075C0C0* e = DAT_00b4c7e0_0075C0C0.e;
        uint n = e - DAT_00b4c7e0_0075C0C0.b;
        if (n > 0x100)
        {
            DAT_00b4c7e0_0075C0C0.erase(DAT_00b4c7e0_0075C0C0.b + 0x100, DAT_00b4c7e0_0075C0C0.e);
        }
        else
        {
            DAT_00b4c7e0_0075C0C0.grow(e, 0x100 - n, l);
        }
        l.clear();
        RZSTLFree(nd);
    }
    DAT_00b4c7ec_0075C0C0.resize(0x100, 0);
    DAT_00b4c740_0075C0C0 = 1;
    return 1;
}
#pragma code_seg()

// submitted: noratheexplora
