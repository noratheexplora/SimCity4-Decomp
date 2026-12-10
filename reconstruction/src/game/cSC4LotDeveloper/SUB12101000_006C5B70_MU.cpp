struct Rect_006C5B70_006C5B70 { int x0, z0, x1, z1; };
struct G153_006C5B70_006C5B70 {
    virtual void v0_006C5B70();
    virtual void v4();
    virtual void v8_006C5B70();
    virtual void vc_006C5B70();
    virtual void v10_006C5B70();
    virtual void v14_006C5B70();
    virtual void v18_006C5B70();
    virtual void v1c_006C5B70();
    virtual void v20_006C5B70();
    virtual void v24_006C5B70();
    virtual void v28_006C5B70();
    virtual void v2c_006C5B70();
    virtual void v30_006C5B70();
    virtual void v34_006C5B70();
    virtual void v38_006C5B70();
    virtual float Get(int x, int y, int z);
    float GetAverageAreaAltitude(const Rect_006C5B70_006C5B70 &r, int flag);
};
struct P2_006C5B70_006C5B70 { int x, z; };
#pragma code_seg(".text$006C5B70")
float G153_006C5B70_006C5B70::GetAverageAreaAltitude(const Rect_006C5B70_006C5B70 &r, int flag)
{
    P2_006C5B70_006C5B70 lo = { r.x0, r.z0 }, hi = { r.x1 + 1, r.z1 + 1 };
    float sum = 0.0f;
    int n = 0;
    for (int x = lo.x; x <= hi.x; x++)
        for (int z = lo.z; z <= hi.z; z++) {
            sum += Get(x, z, flag);
            n++;
        }
    return sum / n;
}
#pragma code_seg()
// submitted: noratheexplora
