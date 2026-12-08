struct RectF { float a, b, c, d; };
struct Render {
    char p0[0x124]; float size; char p128[0x160 - 0x128];
    char viewValid; char p161[3]; RectF viewRect;
    char drawValid; char p175[3]; RectF drawRect;
    void GetDrawFrustumContainerRect(RectF* r);
    void GetViewFrustumContainerRect(RectF* r);
    RectF GetFrustumContainerRect(int which);
};
#pragma code_seg(".text$007C1FD0")
RectF Render::GetFrustumContainerRect(int which)
{
    RectF* r;
    if (which == 0 || which == 1)
    {
        if (drawValid)
            return drawRect;
        r = &drawRect;
        GetDrawFrustumContainerRect(r);
        drawValid = 1;
    }
    else
    {
        if (viewValid)
            return viewRect;
        r = &viewRect;
        GetViewFrustumContainerRect(r);
        viewValid = 1;
    }
    if (r->a < 0.0f)
        r->a = 0.0f;
    if (r->b < 0.0f)
        r->b = 0.0f;
    if (size - 1.0f < r->c)
        r->c = size - 1.0f;
    if (size - 1.0f < r->d)
        r->d = size - 1.0f;
    return *r;
}
#pragma code_seg()
// submitted: m1-a; model claude-opus-5-5
// fixes-bug: draft returned via out-param instead of RectF by value, used uninitialised r in draw path and skipped the viewValid cache check
// improves: 007C1FD0
