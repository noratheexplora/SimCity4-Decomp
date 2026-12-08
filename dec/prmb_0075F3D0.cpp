//@@block 0075F3D0
struct G75_Rect { int x1, y1, x2, y2; char Intersect(const G75_Rect&, const G75_Rect&); };
struct G75_RI {
    char f0; char f1; char f2; char f3; G75_Rect rc;
    void Reset(bool);
    __forceinline void Set(const G75_Rect &r)
    {
        if (f1) { f1 = 0; f2 = 1; }
        rc = r;
        if (rc.x2 < rc.x1) rc.x2 = rc.x1;
        if (rc.y2 < rc.y1) rc.y2 = rc.y1;
        f2 = 1;
        Reset(true);
    }
};
struct G75_Lava {
    char p0[0x20]; int m20; int m24; char p1[0x140 - 0x28]; G75_RI it; char p2[0x170 - 0x154]; int m170;
    void CreateBurn(int x, int y);
};
#pragma code_seg(".text$0075F3D0")
void G75_Lava::CreateBurn(int x, int y)
{
    G75_Rect b;
    b.x1 = 0;
    b.y1 = 0;
    b.x2 = m20 - 1;
    G75_Rect rc;
    b.y2 = m24 - 1;
    rc.x1 = x - m170;
    rc.y1 = y - m170;
    rc.Intersect(rc, b);
    rc.y2 = y + m170;
    rc.x2 = x + m170;
    it.Set(rc);
}
#pragma code_seg()
