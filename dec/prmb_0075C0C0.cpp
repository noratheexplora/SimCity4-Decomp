//@@block 0075C0C0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void* __cdecl FUN_0090cf54(uint);
extern "C" void __cdecl FUN_0090cf63(void*);
extern "C" void* __cdecl FUN_005e55e0(uint);
extern "C" void FUN_00758bc0();
extern "C" unsigned FUN_00758990();
struct Buf {
  char* p; char* pe; char* pc;
  __forceinline Buf() { p = (char*)FUN_0090cf54(8); *p = 0; }
  __forceinline ~Buf() { FUN_0090cf63(p); } int _pad_prm[2]; };
struct Key { uint a, b, c; };
struct IApp { V16 V16 V16 V16 V4 V1 virtual void f69(void(*)(), int); };
extern IApp* DAT_00b43c94;
struct IGZ { V1 V1 V1 virtual char f3(uint, uint, void*); };
extern "C" IGZ* FUN_0090ddf1();
struct IFac {
  V1 virtual void AddRef(); V1 V1 V1 virtual void f5(uint, void*); virtual void f6(Key*, void*);
};
struct IDir { V4 V1 virtual void f5(uint, uint, void*); };
extern "C" IDir* FUN_008793ec();
struct SP {
  IFac* p;
  __forceinline SP() { p = 0; IDir* d = FUN_008793ec(); if (d != 0) d->f5(0x1ac0e11a, 0xfac0e219, this); }
  ~SP();
};
struct IX { V1 virtual void AddRef(); };
struct IRes { V4 V4 V1 V1 virtual int f10(); };
struct ILdr { V4 V4 V4 virtual void f12(Key*, int, void*, int); };
struct IMk { V1 V1 V1 virtual IX* f3(); };
extern IMk* DAT_00b43ca0;
extern IX* DAT_00b4c73c;
extern ILdr* DAT_00b4c738;
extern IFac* DAT_00b4c704;
extern uint DAT_00b4bc44;
extern uint* DAT_00b4c670[];
extern uint* DAT_00b4c684[];
extern uint* DAT_00b4c698[];
extern char DAT_00b4c740;
extern IRes* DAT_00b4c7a0;
extern IRes* DAT_00b4c7a8;
extern int DAT_00b4c7a4;
extern int DAT_00b4c7ac;
extern char DAT_00b4c7b4;
struct LV { uint* b; uint* e; long grow(uint*, int, void*); };
extern LV DAT_00b4c7e0;
struct BV { void resize(uint, int); };
extern BV DAT_00b4c7ec;
extern "C" uint* __cdecl FUN_0075af30(uint*, uint*, uint*, void*, int);
extern "C" void __cdecl FUN_0075ae90(uint*, uint*, void*);
struct TmpList {
  void** head;
  __forceinline TmpList() { void** n = (void**)FUN_0090cf54(0x10); n[0] = n; n[1] = n; head = n; }
  void clear();
  __forceinline ~TmpList() { clear(); FUN_0090cf63(head); }
};
struct cSTETerrainView3D { static char StaticInit(); };
#pragma code_seg(".text$0075C0C0")
char cSTETerrainView3D::StaticInit()
{
    Buf s1;
    Buf s2;
    Key key;
    if (DAT_00b4c740)
    {
        return 0;
    }
    DAT_00b43c94->f69(FUN_00758bc0, 0);
    void* a_213 = &DAT_00b4c738;
    if (!FUN_0090ddf1()->f3(0xa2ffb5d3, 0x2ffbb60, a_213))
    {
        return 0;
    }
    FUN_00758990();
    SP svc;
    DAT_00b4c704 = svc.p;
    svc.p->AddRef();
    uint** pp = DAT_00b4c670;
    do
    {
        *pp = (uint*)FUN_005e55e0(DAT_00b4bc44 * 4);
        for (uint i = 0; i < DAT_00b4bc44; ++i)
        {
            (*pp)[i] = 0;
        }
        ++pp;
    }
    while ((int)pp < (int)DAT_00b4c684);
    if (DAT_00b43ca0 == 0)
    {
        return 0;
    }
    {
        IX* x = DAT_00b43ca0->f3();
        DAT_00b4c73c = x;
        if (x == 0)
        {
            return 0;
        }
        x->AddRef();
    }
    {
        key.a = 0x7ab50e44;
        key.b = 0x891b0e1a;
        for (int i = 0; i < 5; ++i)
        {
            key.c = 0x9187300 + i;
            Key* a_153 = &key;
            DAT_00b4c704->f6(a_153, &DAT_00b4c698[i]);
            key.c = 0x9187400 + i;
            DAT_00b4c704->f6(&key, &DAT_00b4c684[i]);
        }
    }
    {
        IRes* out = 0;
        Key k2;
        k2.a = 0x7ab50e44;
        k2.b = 0x891b0e1a;
        if (DAT_00b4c738 == 0)
        {
            DAT_00b4c7a0 = 0;
        }
        else
        {
            DAT_00b4c738->f12(&k2, 1, &out, 8);
            DAT_00b4c7a0 = out;
        }
        out = 0;
        k2.a = 0x7ab50e44;
        k2.c = 0xc9efb727;
        k2.c = 0x69efb6f8;
        if (DAT_00b4c738 == 0)
        {
            DAT_00b4c7a8 = 0;
        }
        else
        {
            DAT_00b4c738->f12(&k2, 1, &out, 8);
            DAT_00b4c7a8 = out;
        }
        k2.b = 0x891b0e1a;
    }
    if (DAT_00b4c7a0 != 0)
    {
        DAT_00b4c7a4 = DAT_00b4c7a0->f10() - 1;
    }
    if (DAT_00b4c7ac != 0)
    {
        DAT_00b4c7ac = DAT_00b4c7a8->f10() - 1;
    }
    DAT_00b4c704->f5(0x912220f, (&DAT_00b4c7b4));
    {
        TmpList l;
        int tag;
        uint* e = DAT_00b4c7e0.e;
        int n = e - DAT_00b4c7e0.b;
        if (0x100 < (uint)n)
        {
            uint* a_115 = DAT_00b4c7e0.b + 0x100;
            uint* c_151 = e;
            uint* ne = FUN_0075af30(c_151, c_151, a_115, &tag, 0);
            FUN_0075ae90(ne, DAT_00b4c7e0.e, &tag);
            DAT_00b4c7e0.e = ne;
        }
        else
        {
            void* a_152 = &l;
            DAT_00b4c7e0.grow(e, 0x100 - n, a_152);
        }
    }
    DAT_00b4c7ec.resize(0x100, 0);
    DAT_00b4c740 = 1;
    return 1;
}
#pragma code_seg()
