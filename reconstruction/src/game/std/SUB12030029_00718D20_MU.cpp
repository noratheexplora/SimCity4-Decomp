//@@block 00718D20
#include <hash_set>
#include <vector>
typedef unsigned int uint;
struct Occ_00718D20 { char p0[6]; char t; char p7[5]; unsigned short ids[4]; Occ_00718D20 *next; };
struct Col_00718D20 { Occ_00718D20 **b; Occ_00718D20 **e; Occ_00718D20 **cap; };
struct Rect_00718D20 { int x0, y0, x1, y1; };
struct Grid_00718D20 {
    char p0[0x7c]; Col_00718D20 *m7c; char p80[0x18c - 0x80]; int m18c, m190, m194, m198;
    void Collect(Rect_00718D20 *r, std::vector<int> *out);
};
#pragma code_seg(".text$00718D20")
void Grid_00718D20::Collect(Rect_00718D20 *r, std::vector<int> *out)
{
    std::hash_set<int> hs(100);
    for (int x = r->x0; x <= r->x1; x++)
    {
        for (int y = r->y0; y <= r->y1; y++)
        {
            if (x >= m18c && y >= m190 && x <= m194 && y <= m198)
            {
                Occ_00718D20 *o = m7c[x].b[y];
                while (o)
                {
                    if (o->t == 1)
                    {
                        for (int i = 0; i < 4; i++)
                        {
                            if (o->ids[i])
                                hs.insert(o->ids[i]);
                        }
                        break;
                    }
                    o = o->next;
                }
            }
        }
    }
    out->clear();
    for (std::hash_set<int>::iterator it = hs.begin(); it != hs.end(); ++it)
        out->push_back(*it);
}
#pragma code_seg()
// submitted: wave10-d; model claude-opus-5-5
