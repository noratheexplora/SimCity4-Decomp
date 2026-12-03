//@@block 007CF670
#include <new>
struct gm1276_Al_7CF670 { gm1276_Al_7CF670() {} };
struct B7C {
    B7C(const B7C *src, unsigned a, unsigned b, const gm1276_Al_7CF670 &c);
    char m[0xc];
};
struct gm1276_RZ_7CF670 : B7C {
    int rc;
    gm1276_RZ_7CF670(const gm1276_RZ_7CF670 &o) : B7C(&o, 0, (unsigned)-1, gm1276_Al_7CF670()), rc(0) {}
    virtual void v0();
};
struct gm1276_Pr_7CF670 { unsigned k; gm1276_RZ_7CF670 r; };
#pragma code_seg(".text$007CF670")
void FUN_007cf670(gm1276_Pr_7CF670 *d, const gm1276_Pr_7CF670 &s)
{
    new (d) gm1276_Pr_7CF670(s);
}
#pragma code_seg()






