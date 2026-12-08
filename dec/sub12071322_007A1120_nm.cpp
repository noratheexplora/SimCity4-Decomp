#include <vector>
#include <utility>
struct Grid { std::vector<std::vector<signed char> > rows; };
struct GridU { std::vector<std::vector<unsigned char> > rows; };
typedef std::pair<int,int> P;
#pragma code_seg(".text$007A1120")
void F007A1120(Grid *g, int h, int w, unsigned long *lut, unsigned char th, std::vector<P> *o1, std::vector<unsigned long> *o2)
{
    for (int y = 0; y < h; y++)
    {
        signed char *row = &g->rows[y][0];
        for (int x = 0; x < w; x++)
        {
            unsigned char c = (unsigned char)(row[x] + 128);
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
// fixes-bug: best draft never advances o1's end pointer (increments a local copy), reads the temp pair's .a before assigning it, and uses volatile
// improves: 007A1120
