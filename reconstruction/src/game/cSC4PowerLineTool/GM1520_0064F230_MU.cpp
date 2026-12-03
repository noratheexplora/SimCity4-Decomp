//@@block 0064F230
extern "C" int abs(int);
#pragma intrinsic(abs)
struct G189S_0064F230_0064F230 { int first, last, x; };
struct G189Pt_0064F230_0064F230 { int x, y; };
struct G189T_0064F230_0064F230 {
    char pad0[0x54]; G189S_0064F230_0064F230 *steps;
    char pad1[0x60 - 0x58]; G189Pt_0064F230_0064F230 *pts;
    char pad2[0x74 - 0x64]; int limit;
    char pad3[0x118 - 0x78]; G189Pt_0064F230_0064F230 *pts2;
    int GetPrimaryCell(int a, int b);
};
#pragma code_seg(".text$0064F230")
int G189T_0064F230_0064F230::GetPrimaryCell(int a, int b)
{
    G189S_0064F230_0064F230 *s = &steps[a];
    int lo = s->first;
    int hi = s->last;
    if (limit != 0 && a < limit)
        return lo;
    G189Pt_0064F230_0064F230 *q = &pts2[b];
    int qx = q->x;
    int qy = q->y;
    for (int i = lo; i <= hi; i++)
    {
        G189Pt_0064F230_0064F230 *p = &pts[i];
        if (abs(qx - p->x) == abs(qy - p->y))
            return i;
    }
    return -1;
}
#pragma code_seg()




