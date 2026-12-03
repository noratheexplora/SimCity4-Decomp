struct G229D_Rect_00756000 {
    int l, t, r, b;
    void Union_004665C0(const G229D_Rect_00756000 *x, const G229D_Rect_00756000 *y);
};
extern int DAT_00b4c744_00756000;
extern int DAT_00b4c748_00756000;
struct G1735_6000_00756000 {
    char pad[0x48]; char dirty; char pad1[3];
    G229D_Rect_00756000 rect;
    void Set(const G229D_Rect_00756000 *p);
};
#pragma code_seg(".text$00756000")
void G1735_6000_00756000::Set(const G229D_Rect_00756000 *p)
{
    G229D_Rect_00756000 r;
    if (!p) { r.l = 0; r.t = 0; r.r = DAT_00b4c744_00756000; r.b = DAT_00b4c748_00756000; }
    else r = *p;
    if (dirty) {
        dirty = 0;
        rect = r;
    } else {
        rect.Union_004665C0(&rect, &r);
    }
}
#pragma code_seg()
