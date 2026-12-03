//@@block 0078D080
struct gm1249_IR_0078D080 { virtual void v0(); virtual void v1(); virtual void v2(); };
extern char gm1249_VT_00ab55a0[], gm1249_VT_00ab5584[];
void gm1249_Free_005e5620(void *);
struct gm1249_O_0078D080 {
    void * volatile vt0; int f4; void * volatile vt8; gm1249_IR_0078D080 *fc;
    void Base_0090d964();
    gm1249_O_0078D080 *Dtor(unsigned char flags);
};
#pragma code_seg(".text$0078D080")
gm1249_O_0078D080 *gm1249_O_0078D080::Dtor(unsigned char flags)
{
    vt0 = gm1249_VT_00ab55a0;
    vt8 = gm1249_VT_00ab5584;
    gm1249_IR_0078D080 * c_4 = *(gm1249_IR_0078D080 * volatile*)&fc;
    if (c_4)
    {
        c_4->v2();
    }
    Base_0090d964();
    if (flags & 1)
    {
        gm1249_Free_005e5620(this);
    }
    return this;
}
#pragma code_seg()

