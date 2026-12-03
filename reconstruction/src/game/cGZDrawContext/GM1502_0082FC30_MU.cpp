//@@block 0082FC30
#include <algorithm>
struct cGZDrawContext_0082FC30 {
    char pad[0xa0];
    int mA[3];
    int mB[3];
    void F_0082F970_0082FC30(int, int);
    void DirectDrawLine_0082FC30(int, int);
    void DirectDrawCubicBezier_0082FC30(int, int);
    void F_0082FAA0_0082FC30(int, int);
    void F_0082E9D0_0082FC30(int, int);
    void DirectFillEllipse_0082FC30(int, int);
    void DirectFillTri_0082FC30(int, int);
    void F_0082FB40_0082FC30(int, int);
    void DirectFillPolygon_0082FC30(int, int);
    void DrawNoTransform(int, int, int);
};

#pragma code_seg(".text$0082FC30")
void cGZDrawContext_0082FC30::DrawNoTransform(int kind, int a, int b)
{
    int t;
    std::swap(mA[0], mB[0]);
    std::swap(mA[1], mB[1]);
    std::swap(mA[2], mB[2]);
    switch (kind) {
    case 0: F_0082F970_0082FC30(a, b); return;
    case 1: DirectDrawLine_0082FC30(a, b); return;
    case 2: DirectDrawCubicBezier_0082FC30(a, b); return;
    case 3: F_0082FAA0_0082FC30(a, b); return;
    case 4: F_0082E9D0_0082FC30(a, b); return;
    case 5: DirectFillEllipse_0082FC30(a, b); return;
    case 6: DirectFillTri_0082FC30(a, b); return;
    case 8: DirectFillPolygon_0082FC30(a, b); return;
    case 7: F_0082FB40_0082FC30(a, b); return;
    }
}
#pragma code_seg()


