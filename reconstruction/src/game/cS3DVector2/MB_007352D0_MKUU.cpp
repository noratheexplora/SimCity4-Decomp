#include <math.h>
struct G149V_007352D0_007352D0_007352D0 { float x, y; };
inline bool G149Eq_007352D0_007352D0_007352D0(const G149V_007352D0_007352D0_007352D0& a, const G149V_007352D0_007352D0_007352D0& b)
{ return fabs(a.x - b.x) < 0.0001f && fabs(a.y - b.y) < 0.0001f; }
#pragma code_seg(".text$007352D0")
bool G149Ne_007352D0_007352D0_007352D0(const G149V_007352D0_007352D0_007352D0& a, const G149V_007352D0_007352D0_007352D0& b)
{
    return !G149Eq_007352D0_007352D0_007352D0(a, b);
}
#pragma code_seg()
