#include <list>
struct cRZRandom_007A9C20 { double RandomDoubleUniform(); };
class cSC4WinRegionClouds_007A9C20 {
public:
    struct cCloud_007A9C20 { float x, a, b, c, d, e; };
    char pad[0xf8]; float x0, y0, x1, y1; char p1[0x114 - 0x108]; std::list<cCloud_007A9C20> clouds; char p2[0x128 - 0x118]; cRZRandom_007A9C20 rnd;
    unsigned char InitCloud_007A9C20(cCloud_007A9C20 *c);
    void SetCloudArea(float ax, float ay, float bx, float by);
};
#pragma code_seg(".text$007A9C20")
//<<
void cSC4WinRegionClouds_007A9C20::SetCloudArea(float ax, float ay, float bx, float by)
{
    x0 = ax;
    y0 = ay;
    x1 = bx;
    y1 = by;
    clouds.clear();
    int n = (int)((y1 - y0) * (x1 - x0) * 6.103515625e-05);
    while (n--)
    {
        cCloud_007A9C20 c;
        InitCloud_007A9C20(&c);
        c.x = (float)((x1 - x0 - 128.0f) * rnd.RandomDoubleUniform() + (x0 - 128.0f));
        clouds.push_back(c);
    }
}
//>>
#pragma code_seg()
