//@@block 004BCDC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IU_BC_004BCDC0 { virtual bool QI(unsigned, void*); virtual void AddRef(); virtual void Release(); };
struct Base_BC_004BCDC0 { void FUN_005ea080(); };
struct P_BC_004BCDC0 { unsigned m0; unsigned m4; unsigned m8; };
struct ISvc_BC_004BCDC0 { V16 V4 V4 V4 virtual void f70(IU_BC_004BCDC0**, unsigned, unsigned, IU_BC_004BCDC0*); };
extern ISvc_BC_004BCDC0* DAT_00b43d0c_004BCDC0;
extern char PTR_FUN_00a904fc_004BCDC0[];
extern char PTR_FUN_00a904e4_004BCDC0[];
struct F_BC_004BCDC0 { IU_BC_004BCDC0* FUN_004bcdc0(P_BC_004BCDC0* p); };
__forceinline IU_BC_004BCDC0* Make_BC_004BCDC0(void* m)
{
    ((Base_BC_004BCDC0*)m)->FUN_005ea080();
    ((char**)m)[0] = PTR_FUN_00a904fc_004BCDC0;
    ((char**)m)[1] = PTR_FUN_00a904e4_004BCDC0;
    return (IU_BC_004BCDC0*)m;
}
#pragma code_seg(".text$004BCDC0")
IU_BC_004BCDC0* F_BC_004BCDC0::FUN_004bcdc0(P_BC_004BCDC0* p)
{
    IU_BC_004BCDC0* r = 0;
    IU_BC_004BCDC0* list = 0;
    void* m = operator new(0xc);
    IU_BC_004BCDC0* f = m ? Make_BC_004BCDC0(m) : 0;
    if (f)
        f->AddRef();
    DAT_00b43d0c_004BCDC0->f70(&list, p->m0, p->m8, f);
    if (list)
        list->QI(0x2b3b7d86, &r);
    if (r)
        r->Release();
    IU_BC_004BCDC0* ret = r;
    if (f)
        f->Release();
    if (list)
        list->Release();
    return ret;
}
#pragma code_seg()


