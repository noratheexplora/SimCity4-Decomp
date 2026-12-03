//@@block 0051D640
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include "cRZAutoRefCount.h"
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V7 V4 V1 V1 V1
#define V28 V4 V4 V4 V4 V4 V4 V4
struct VX_0051D640 {
    V1 virtual void AddRef();                   // 0x4
    virtual void Release();                     // 0x8
    V1 V1 virtual VX_0051D640 *s14(int);                 // 0x14
    V1 V1 virtual VX_0051D640 *s20(int);                 // 0x20
    V1 virtual void s28(cRZString *, VX_0051D640 *, int);  // 0x28
    V1 virtual void s30_0051D640(cRZString *, VX_0051D640 *);     // 0x30
    V4 V1 virtual VX_0051D640 *s48(VX_0051D640 *);                // 0x48
    V28 virtual VX_0051D640 *sbc();                      // 0xbc
    V7 virtual void sdc(cRZString *);           // 0xdc
    V4 virtual void sf0(int, VX_0051D640 **);            // 0xf0
};
#pragma code_seg(".text$0051D640")
bool FUN_0051d640_0051D640(int a1, VX_0051D640 *a2, int a3, VX_0051D640 *o)
{
    VX_0051D640 *y = o->s48(o->s20(a1));
    VX_0051D640 *z = (*(VX_0051D640 **)0xb43cec)->sbc();
    if (y && z)
    {
        cRZString s;
        cRZAutoRefCount<VX_0051D640> sp;
        a2->s14(0)->sdc(&s);
        VX_0051D640 *o3 = a2->s14(1);
        o3->sf0(0x26bb767e, (VX_0051D640 **)sp.AsPPVoid());
        if (sp)
        {
            z->s28(&s, sp, 0);
        }
    }
    return 1;
}
#pragma code_seg()


