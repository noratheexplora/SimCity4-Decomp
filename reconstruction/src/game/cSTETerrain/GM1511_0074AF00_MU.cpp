//@@block 0074AF00
#include <map>
enum Den74_0074AF00 { DEN74_0 };
struct Rect74_0074AF00 { int l, t, r, b; };
struct Pt74_0074AF00 { int x, y; };
struct FVec74_0074AF00 { float *begin; float *end; float *cap; };
typedef std::map<Den74_0074AF00, float> Map74_0074AF00;
#pragma code_seg(".text$0074AF00")
void __stdcall FUN_0074af00_0074AF00(Rect74_0074AF00 *rc, Pt74_0074AF00 *origin, Pt74_0074AF00 *a, Pt74_0074AF00 *b, FVec74_0074AF00 *heights, Map74_0074AF00 *out)
{
    int w = rc->r - rc->l + 1;
    Den74_0074AF00 idx = (Den74_0074AF00)((a->y - rc->t) * w - rc->l + a->x);
    int step, cnt, off;
    if (a->y == b->y) {
        cnt = b->x - a->x + 1;
        step = 1;
        off = a->x - origin->x;
    } else {
        step = w;
        cnt = b->y - a->y + 1;
        off = a->y - origin->y;
    }
    for (int i = 0; i < cnt; i++, off++) {
        float h = heights->begin[off];
        Map74_0074AF00::iterator it = out->find(idx);
        if (it == out->end())
            (*out)[idx] = h;
        else if (it->second < h)
            it->second = h;
        idx = (Den74_0074AF00)(idx + step);
    }
}
#pragma code_seg()



