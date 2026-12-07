//@@block 006AE940
#include <list>
#include <vector>
struct Pt006AE940_006AE940 { int x, y, n; };
class C6AE_006AE940 {
public:
    void Cluster();
    char pad[0x70]; std::vector<Pt006AE940_006AE940> points; std::list<Pt006AE940_006AE940> clusters;
    char pad2[0x98 - 0x7c - 4]; int threshold; char pad3[0xa0 - 0x98 - 4]; int minCount;
};
#pragma code_seg(".text$006AE940")
void C6AE_006AE940::Cluster()
{
    int n = points.size();
    clusters.clear();
    for (int i = 0; i < n; ++i)
    {
        Pt006AE940_006AE940 &p = points[i];
        std::list<Pt006AE940_006AE940>::iterator it;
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
    for (std::list<Pt006AE940_006AE940>::iterator j = clusters.begin(); j != clusters.end();)
    {
        std::list<Pt006AE940_006AE940>::iterator cur = j++;
        if (cur->n < minCount)
        {
            clusters.erase(cur);
        }
    }
}
#pragma code_seg()
// submitted: draft4-a; model claude-opus-5-5
