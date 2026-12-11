//@@block 0068D4B0
#include <list>
#include <vector>
struct Pt0068D4B0_0068D4B0_0068D4B0 { int x, y, n; };
class C6AE_0068D4B0_0068D4B0 {
public:
    void Cluster();
    char pad[0xc4]; std::vector<Pt0068D4B0_0068D4B0_0068D4B0> points; std::list<Pt0068D4B0_0068D4B0_0068D4B0> clusters;
    char pad2[0x138 - 0xd0 - 4]; int threshold; char pad3[0x140 - 0x138 - 4]; int minCount;
};
#pragma code_seg(".text$0068D4B0")
void C6AE_0068D4B0_0068D4B0::Cluster()
{
    int n = points.size();
    clusters.clear();
    for (int i = 0; i < n; ++i)
    {
        Pt0068D4B0_0068D4B0_0068D4B0 &p = points[i];
        std::list<Pt0068D4B0_0068D4B0_0068D4B0>::iterator it;
        for (it = clusters.begin(); it != clusters.end(); ++it)
        {
            int dx = (p.x < it->x) ? it->x - p.x : p.x - it->x;
            int dy = (p.y < it->y) ? it->y - p.y : p.y - it->y;
            if (dy + dx < threshold)
            {
                int c = it->n;
                it->x = (it->x * c + p.x) / (c + 1);
                int y = (it->y * c + p.y) / (c + 1);
                it->n = c + 1;
                it->y = y;
                goto next;
            }
        }
        clusters.push_back(p);
    next:;
    }
    for (std::list<Pt0068D4B0_0068D4B0_0068D4B0>::iterator j = clusters.begin(); j != clusters.end();)
    {
        std::list<Pt0068D4B0_0068D4B0_0068D4B0>::iterator cur = j++;
        if (cur->n < minCount)
        {
            clusters.erase(cur);
        }
    }
}
#pragma code_seg()
// submitted: g1-b; model opus
