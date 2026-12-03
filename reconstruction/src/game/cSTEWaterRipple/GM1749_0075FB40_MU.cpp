#include <vector>
struct A_0075FB40_0075FB40 { int x0, y0, x1, y1; };
struct Sh_0075FB40_0075FB40 {
    int x1, y1, x0, y0;
    bool Inside(const A_0075FB40_0075FB40 &a) const { return x0 >= a.x0 && x1 <= a.x1 && y0 >= a.y0 && y1 <= a.y1; }
};
struct R_0075FB40_0075FB40 {
    int l, t, r, b;
    bool Overlaps(const A_0075FB40_0075FB40 &a) const { return r >= a.x0 && l <= a.x1 && b >= a.y0 && t <= a.y1; }
};
struct G1749_0075FB40_0075FB40 {
    char pad0[0x18];
    R_0075FB40_0075FB40 rc;
    std::vector<Sh_0075FB40_0075FB40> v;
    static bool __stdcall Intersects(A_0075FB40_0075FB40 *a, G1749_0075FB40_0075FB40 *b);
};
#pragma code_seg(".text$0075FB40")
bool __stdcall G1749_0075FB40_0075FB40::Intersects(A_0075FB40_0075FB40 *a, G1749_0075FB40_0075FB40 *b)
{
    if (!b->rc.Overlaps(*a))
        return false;
    for (std::vector<Sh_0075FB40_0075FB40>::iterator p = b->v.begin(), e = b->v.end(); p != e; ++p)
        if (p->Inside(*a))
            return true;
    return false;
}
#pragma code_seg()
