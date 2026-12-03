struct E6B4B50_006B4B50 { int r; int c; };
struct R6B4B50_006B4B50 { short *p; int x; int y; };
extern R6B4B50_006B4B50 **DAT_00b49074;
#pragma code_seg(".text$006B4B50")
bool F_006B4B50(E6B4B50_006B4B50 *a, E6B4B50_006B4B50 *b) {
    R6B4B50_006B4B50 *t = *DAT_00b49074;
    return t[a->r].p[a->c] > t[b->r].p[b->c];
}
#pragma code_seg()
