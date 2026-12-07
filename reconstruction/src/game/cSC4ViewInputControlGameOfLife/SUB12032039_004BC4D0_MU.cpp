#include <vector>
//@@block 004BC4D0
#pragma code_seg(".text$004BC4D0")
struct Pt_004BC4D0 { int x; int y; Pt_004BC4D0(int a, int b) : x(a), y(b) {} };
typedef std::vector<Pt_004BC4D0> PtVec_004BC4D0;
struct Other { char p0[0x10]; PtVec_004BC4D0 list; void Update(PtVec_004BC4D0*); };
struct Game_004BC4D0 {
    char p0[0x48];
    unsigned w, h;
    char* cells;
    char p1[0x10];
    Other* other;
    PtVec_004BC4D0 marked;
    void Refresh();
};
void Game_004BC4D0::Refresh()
{
    char* cell = cells;
    marked.clear();
    unsigned ww = w, hh = h;
    for (unsigned y = 0; y < hh; y++)
    {
        for (unsigned x = 0; x < ww; x++, cell++)
        {
            if (*cell)
                marked.push_back(Pt_004BC4D0(x, y));
        }
    }
    Other* o = other;
    o->list.clear();
    o->Update(&marked);
}
// submitted: wave21-c; model claude-opus-5-5
