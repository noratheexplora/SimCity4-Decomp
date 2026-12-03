//@@block 005D77A0
#include <math.h>
struct P2_5D77A0_005D77A0 { float x, y; };
#pragma code_seg(".text$005D77A0")
void G409_005D77A0_005D77A0(const P2_5D77A0_005D77A0 *c, const P2_5D77A0_005D77A0 *p, float a, P2_5D77A0_005D77A0 *out)
{
    P2_5D77A0_005D77A0 d;
    d.x = p->x - c->x;
    d.y = p->y - c->y;
    float co = cos(a);
    float si = sin(a);
    float x = d.x;
    d.x = co * x - si * d.y;
    d.y = x * si + co * d.y;
    d.x += c->x;
    d.y += c->y;
    out->x = d.x;
    out->y = d.y;
}
#pragma code_seg()
// submitted: wave9-c; model claude-opus-5-5
