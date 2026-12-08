//@@block 0068D4B0
#include <list>
#include <vector>
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Pt0068D4B0 { int x, y, n; };
class C68D {
public:
    void Cluster();
    char pad[0xc4]; std::vector<Pt0068D4B0> points; std::list<Pt0068D4B0> clusters;
    char pad2[0x138 - 0xd0 - 4]; int threshold; char pad3[0x140 - 0x138 - 4]; W_prmw<int> minCount;
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0068D4B0")
void C68D::Cluster()
{
    int n = points.size();
    clusters.clear();
    for (int i = 0; i < n; ++i)
    {
        Pt0068D4B0 &p = points[i];
        std::list<Pt0068D4B0>::iterator it;
        for (it = clusters.begin(); it != clusters.end(); ++it)
        {
            int dy = (p.y < it->y) ? it->y - p.y : p.y - it->y;
            if (dy + ((p.x < it->x) ? it->x - p.x : p.x - it->x) < threshold)
            {
                break;
            }
        }
        if (it != clusters.end())
        {
            unsigned c = it->n;
            int a_760 = it->x;
            *W_addr(a_760) = (it->x * c + p.x) / (c + 1);
            it->n = c + 1;
            it->y = (it->y * c + p.y) / (c + 1);
        }
        else
        {
            clusters.push_back(p);
        }
    }
    for (std::list<Pt0068D4B0>::iterator j = clusters.begin(); j != clusters.end();)
    {
        std::list<Pt0068D4B0>::iterator cur = j++;
        if (cur->n < minCount)
        {
            clusters.erase(cur);
        }
    }
}
#pragma code_seg()
