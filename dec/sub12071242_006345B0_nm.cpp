//@@block 006345B0
#include <hash_set>
#include <vector>
struct Nbr { char HasEdge(int dir); };
struct Cell { unsigned long x; unsigned long y; char p8[0x44]; Nbr nb; char p50[3]; char f53; char p54; char f55; char p56; char f57; };
extern int DAT_00aa89f8[4];
extern int DAT_00aa8a08[4];
struct Tool {
    char p0[0x84];
    std::hash_set<unsigned long> set;
    char p98[0x240 - 0x98];
    unsigned long w;
    unsigned long h;
    Cell* GetCell(unsigned long key);
    void Grow(std::vector<unsigned long>* s, int n);
};
#pragma code_seg(".text$006345B0")
void Tool::Grow(std::vector<unsigned long>* s, int n)
{
    std::vector<unsigned long> tmp;
    for (int i = 0; i < n; i++)
    {
        tmp.swap(*s);
        s->clear();
        std::vector<unsigned long>::iterator it;
        for (it = tmp.begin(); it != tmp.end(); ++it)
        {
            unsigned long v = *it;
            s->push_back(v);
            Cell* c = GetCell(v);
            if (!c)
                continue;
            for (int dir = 0; dir < 4; dir++)
            {
                if (!c->nb.HasEdge(dir))
                    continue;
                unsigned long x = c->x + DAT_00aa89f8[dir];
                unsigned long y = c->y + DAT_00aa8a08[dir];
                if (x >= w || y >= h)
                    continue;
                unsigned long key = (y << 16) + x;
                if (set.find(key) != set.end())
                    continue;
                Cell* nc = GetCell(key);
                if (nc && !nc->f53 && !nc->f55)
                {
                    set.insert(key);
                    nc->f57 = 1;
                    s->push_back(key);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: x4-a; model claude-opus-5-5
// improves: 006345B0
