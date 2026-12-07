#include <hash_map>
#include <vector>
#include <utility>
struct Rng65_0065ED80 { float lo, hi; };
struct Ent65_0065ED80 { Rng65_0065ED80 r; float cur, mn, mx, def; unsigned flags; };
typedef std::hash_map<int, Ent65_0065ED80> EntMap65_0065ED80;
struct Mgr65_0065ED80 {
    char p0[0x10]; int f10; char p14[0x14];
    EntMap65_0065ED80 ents;
    char pad[0x50 - 0x28 - sizeof(EntMap65_0065ED80)];
    std::vector<std::pair<int, float> > pending;
    char Next(int *id, float *val, char *changed);
};
//@@block 0065ED80
#pragma code_seg(".text$0065ED80")
char Mgr65_0065ED80::Next(int *id, float *val, char *changed)
{
    *changed = 0;
    if (!pending.empty())
    {
        *id = pending.back().first;
        *val = pending.back().second;
        pending.pop_back();
        return 1;
    }
    float best = 3.4028235e+38f;
    Ent65_0065ED80 *sel = 0;
    int selId;
    for (EntMap65_0065ED80::iterator it = ents.begin(); it != ents.end(); ++it)
    {
        float span = (*it).second.r.hi - (*it).second.r.lo;
        if (span < 0.0f)
        {
            f10 = (*it).first;
            return 0;
        }
        if (span < best)
        {
            selId = (*it).first;
            best = span;
            sel = &(*it).second;
        }
        if (best == 0.0f)
            break;
    }
    *id = selId;
    unsigned fl = sel->flags;
    float cur;
    if ((fl & 2) && (cur = sel->cur, cur <= sel->r.hi) && cur >= sel->r.lo)
    {
        *val = sel->cur;
    }
    else
    {
        Rng65_0065ED80 r = sel->r;
        if (fl & 4)
        {
            if (r.lo < sel->mn)
                r.lo = sel->mn;
            if (r.hi > sel->mx)
                r.hi = sel->mx;
            if (r.hi < r.lo)
            {
                if (r.lo - r.hi <= 0.01f)
                    r.hi = r.lo;
                else
                    r = sel->r;
            }
        }
        if (sel->def > r.hi)
            *val = r.hi;
        else if (sel->def < r.lo)
            *val = r.lo;
        else
            *val = sel->def;
    }
    *changed = sel->r.lo != sel->r.hi ? 1 : 0;
    float v = *val;
    sel->r.hi = v;
    sel->r.lo = v;
    sel->flags |= 0x40;
    return 1;
}
#pragma code_seg()
// submitted: wave29-a; model claude-opus-5-5
