struct G229D_Rect_00755F30 {
    int l, t, r, b;
    void Union_004665C0(const G229D_Rect_00755F30 *x, const G229D_Rect_00755F30 *y);
};
extern int DAT_00b4c744_00755F30;
extern int DAT_00b4c748_00755F30;
struct G1735_5F30_00755F30 {
    char pad[0x25]; char dirty; char pad1[2];
    G229D_Rect_00755F30 rect;
    void Set(const G229D_Rect_00755F30 *p);
};
#pragma code_seg(".text$00755F30")
void G1735_5F30_00755F30::Set(const G229D_Rect_00755F30 *p)
{
    G229D_Rect_00755F30 r;
    if (!p) { r.l = 0; r.t = 0; r.r = DAT_00b4c744_00755F30; r.b = DAT_00b4c748_00755F30; }
    else r = *p;
    if (dirty) {
        dirty = 0;
        rect = r;
    } else {
        rect.Union_004665C0(&rect, &r);
    }
}
#pragma code_seg()
