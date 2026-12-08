#include <vector>
#include <utility>
struct Grid { std::vector<std::vector<unsigned char> > rows; };
typedef std::pair<int,int> P;
#pragma code_seg(".text$007A1020")
void F007A1020(Grid *g, int h, int w, unsigned long *lut, unsigned char th, std::vector<P> *o1, std::vector<unsigned long> *o2)
{
    for (int y = 0; y < h; y++)
    {
        unsigned char *row = &g->rows[y][0];
        for (int x = 0; x < w; x++)
        {
            unsigned char c = row[x];
            if (c >= th)
            {
                unsigned long v = lut[c];
                if (v >= 0x1000000)
                {
                    o1->push_back(P(y, x));
                    o2->push_back(v);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: x6-a; model claude-opus-5-5
// fixes-bug: best draft overwrites o1 with o2's end pointer and lut with o2's end inside the loop (wrong code), and uses volatile
// improves: 007A1020
