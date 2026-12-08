// NM 00756080 SetWaterGlareStatus: 108/108 B, 4 -> 2 diff lines (thiscall rect.Union fixed the call); f3d store still scheduled after the f3c load + push esi
struct G229D_Rect {
    int a, b, c, d;
    void Union_004665C0(const G229D_Rect* x, const G229D_Rect* y);
};
extern int DAT_00b4c744;
extern int DAT_00b4c748;
struct G149View_00756080 {
    char pad[0x3c];
    char f3c, f3d;
    char pad2[2];
    G229D_Rect rect;
    void SetWaterGlareStatus(char v);
};
#pragma code_seg(".text$00756080")
void G149View_00756080::SetWaterGlareStatus(char v)
{
    if (v != f3d) {
        f3d = v;
        char o = f3c;
        G229D_Rect r;
        r.a = 0; r.b = 0; r.c = DAT_00b4c744; r.d = DAT_00b4c748;
        if (o != 0) {
            f3c = 0;
            rect = r;
        } else {
            rect.Union_004665C0(&rect, &r);
        }
    }
}
#pragma code_seg()
