//@@block 00734FE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IU734_00734FE0 { virtual bool QI(unsigned iid, void **out); virtual void AddRef(); virtual void Release(); };
struct Y734_00734FE0 : IU734_00734FE0 { V4 virtual void s7(int); };
struct X734_00734FE0 : IU734_00734FE0 {};
struct O734_00734FE0 : IU734_00734FE0 { V64 V16 V16 V16 V1 virtual void s116(void *); };
struct A734_00734FE0 { V16 V4 V1 V1 V1 virtual void s23(O734_00734FE0 *); virtual bool s24(X734_00734FE0 *); V4 V4 V1 V1 V1 virtual X734_00734FE0 *s36(); virtual void s37(X734_00734FE0 *); V1 V1 V1 virtual void s41(O734_00734FE0 *); };
struct M734_00734FE0 { V4 V1 V1 virtual void s6(O734_00734FE0 *); V1 V1 V1 virtual void s10(O734_00734FE0 *, int); };
struct K734_00734FE0 { unsigned a, b, c; };
A734_00734FE0 *__cdecl FUN_00913c46_00734FE0();
O734_00734FE0 *__cdecl FUN_005f9390_00734FE0(K734_00734FE0 *k, void *p, unsigned id);
extern void *DAT_00b43cc0_00734FE0;
extern M734_00734FE0 *DAT_00b43ce0_00734FE0;
struct C734_00734FE0 { bool F(); };
#pragma code_seg(".text$00734FE0")
bool C734_00734FE0::F()
{
    A734_00734FE0 *a = FUN_00913c46_00734FE0();
    X734_00734FE0 *x = a->s36();
    if (x)
        x->AddRef();
    if (!DAT_00b43cc0_00734FE0) {
        if (x)
            x->Release();
        return false;
    }
    K734_00734FE0 k;
    k.a = 0;
    k.b = 0x96a006b0;
    k.c = 0xa4d0c43;
    O734_00734FE0 *o = FUN_005f9390_00734FE0(&k, DAT_00b43cc0_00734FE0, 0x6a4d0a59);
    if (o) {
        o->s116(this);
        Y734_00734FE0 *y;
        if (o->QI(0x5386d516, (void **)&y)) {
            y->s7(0);
            y->Release();
        }
        DAT_00b43ce0_00734FE0->s10(o, 1);
        a->s41(o);
        DAT_00b43ce0_00734FE0->s6(o);
        a->s23(o);
        o->Release();
        if (a->s24(x))
            a->s37(x);
    }
    if (x)
        x->Release();
    return true;
}
#pragma code_seg()
