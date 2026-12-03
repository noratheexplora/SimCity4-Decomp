#include <vector>
#include <math.h>
#pragma intrinsic(fabs)
struct g868i_Pt_005F4480 { float x, y; };
struct g868i_PVec_005F4480 { g868i_Pt_005F4480* s; g868i_Pt_005F4480* f; g868i_Pt_005F4480* e; };
struct g868i_D_005F4480 { float x, y, px, py, slope; };
struct g868i_Curve_005F4480 : std::vector<g868i_D_005F4480> {
  int count;
  unsigned SetResponseCurveData(const g868i_PVec_005F4480& pts);
};
#pragma code_seg(".text$005F4480")
unsigned g868i_Curve_005F4480::SetResponseCurveData(const g868i_PVec_005F4480& pts)
{
    clear();
    int n = pts.f - pts.s;
    for (int i = 0; i < n; ++i)
    {
        const g868i_Pt_005F4480* p = &pts.s[i];
        g868i_D_005F4480 d;
        d.x = p->x;
        d.y = p->y;
        if (i == 0)
        {
            d.px = -3.4028235e+38f;
            d.py = d.y;
        }
        else
        {
            d.px = p[-1].x;
            d.py = p[-1].y;
        }
        float dx = d.x - d.px;
        float dy = d.y - d.py;
        if (fabs(dy) < 1e-10)
        {
            d.slope = 0;
            push_back(d);
        }
        else if (dx > dy * 1e-10)
        {
            d.slope = dy / dx;
            push_back(d);
        }
    }
    count = size();
    return pts.s != pts.f;
}
#pragma code_seg()
