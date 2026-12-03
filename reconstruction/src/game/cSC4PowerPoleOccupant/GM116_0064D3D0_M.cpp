struct G116B_0064D3D0 { int v; void Assign_0064b660(const G116B_0064D3D0 *s); };
struct G116Y_0064D3D0 { int a, b, c; void Assign_00511f00(const G116Y_0064D3D0 *s); };
struct G116E_0064D3D0 {
    int a;
    G116B_0064D3D0 b;
    char c8, c9;
    int cc;
    int d10;
    G116Y_0064D3D0 y1, y2;
};
#pragma code_seg(".text$0064D3D0")
G116E_0064D3D0 *__cdecl G116_Copy_0064D3D0(G116E_0064D3D0 *first, G116E_0064D3D0 *last, G116E_0064D3D0 *dst)
{
    for (int n = last - first; n > 0; --n) {
        dst->a = first->a;
        dst->b.Assign_0064b660(&first->b);
        dst->c8 = first->c8;
        dst->c9 = first->c9;
        dst->cc = first->cc;
        dst->d10 = first->d10;
        dst->y1.Assign_00511f00(&first->y1);
        dst->y2.Assign_00511f00(&first->y2);
        ++first;
        ++dst;
    }
    return dst;
}
#pragma code_seg()
