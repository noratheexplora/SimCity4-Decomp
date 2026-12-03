struct G269B_0064D2D0 { int v; void Assign_0064b660(const G269B_0064D2D0 *s); };
struct G269Y_0064D2D0 { int a, b, c; void Assign_00511f00(const G269Y_0064D2D0 *s); };
struct G269E_0064D2D0 {
    int a;
    G269B_0064D2D0 b;
    char c8, c9;
    int cc;
    int d10;
    G269Y_0064D2D0 y1, y2;
};
#pragma code_seg(".text$0064D2D0")
G269E_0064D2D0 *__cdecl G269_CopyB_0064D2D0(G269E_0064D2D0 *first, G269E_0064D2D0 *last, G269E_0064D2D0 *dst)
{
    for (int n = last - first; n > 0; --n) {
        --last;
        --dst;
        dst->a = last->a;
        dst->b.Assign_0064b660(&last->b);
        dst->c8 = last->c8;
        dst->c9 = last->c9;
        dst->cc = last->cc;
        dst->d10 = last->d10;
        dst->y1.Assign_00511f00(&last->y1);
        dst->y2.Assign_00511f00(&last->y2);
    }
    return dst;
}
#pragma code_seg()
