//@@block 0063AF40
#include <vector>
struct Seg { unsigned first, last, c; };
struct Cell { unsigned x, y; };
struct Tab { char p[0x1c]; unsigned w, h; char q[0x114 - 0x24]; };
extern Tab g_b452c8[];
struct ToolD {
    char p0[0x54];
    std::vector<Seg> segs;
    std::vector<Cell> cells;
    bool f6c;
    int nseg;
    int f74;
    int p78;
    int f7c;
    int f80;
    char p84[0x240 - 0x84];
    unsigned w240, h244;
    char p248[0x2b5 - 0x248];
    bool f2b5;
    void Break(int, int, int *, int *, int *, int *, int *, int *, int, unsigned, unsigned);
    void Dragged(int, int, int, int, int);
    bool Run(int a1, int a2, int a3, int a4);
};
#pragma code_seg(".text$0063AF40")
bool ToolD::Run(int a1, int a2, int a3, int a4)
{
    Tab *t = &g_b452c8[a4];
    segs.clear();
    nseg = 0;
    cells.clear();
    int local;
    Break(a1, a2, &nseg, &f74, &f7c, &f80, &local, &a3, a3, t->w, t->h);
    f6c = a3 != 0;
    if (f2b5 && nseg != f74)
        return false;
    Dragged(a1, a2, local, a3, a4);
    if (t->w >= 2 || t->h >= 2) {
        for (int i = 0; i < nseg; i++) {
            for (unsigned k = segs[i].first; k <= segs[i].last; k++) {
                if (cells[k].x >= w240 || cells[k].y >= h244) {
                    nseg = 0;
                    segs.clear();
                    cells.clear();
                    return false;
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: wave19-a; model claude-opus-5-5
// improves: 0063AF40
