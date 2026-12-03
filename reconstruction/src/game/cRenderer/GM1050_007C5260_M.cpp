//@@block 007C5260
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Vec3 { float x, y, z; };
struct Box { Vec3 lo; Vec3 hi; };
struct cBoxSrc { V4 V4 virtual void GetBox(Box *b); };
struct cInst { char pad[0x18]; cBoxSrc *f18; };
struct cView { bool IsBoundingBoxInViewFrustum(const Vec3 &a, const Vec3 &b); bool IsBoundingBoxInDrawFrustum(const Vec3 &a, const Vec3 &b); };
struct cRenderer {
    char pad[0x114]; cView *f114;
    bool IsVisible(cInst *a, int mode);
};
#pragma code_seg(".text$007C5260")
bool cRenderer::IsVisible(cInst *a, int mode)
{
    Box b;
    b.lo.x = 1.0f; b.lo.y = 1.0f; b.lo.z = 1.0f;
    b.hi.x = 0.0f; b.hi.y = 0.0f; b.hi.z = 0.0f;
    a->f18->GetBox(&b);
    if (mode == 2)
        return f114->IsBoundingBoxInViewFrustum(b.lo, b.hi);
    return f114->IsBoundingBoxInDrawFrustum(b.lo, b.hi);
}
#pragma code_seg()




