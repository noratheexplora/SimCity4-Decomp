//@@block 006345B0
#include <hash_set>
#include <vector>
struct Nbr_006345B0 { char HasEdge(int dir); };
struct Cell_006345B0 { unsigned long x; unsigned long y; char p8[0x44]; Nbr_006345B0 nb; char p4d[6]; char f53; char p54; char f55; char p56; char f57; };
extern int DAT_00aa89f8_006345B0[4];
extern int DAT_00aa8a08_006345B0[4];
// a run of cells of the dragged network: indices of the first and last cell
struct tCellRun { unsigned long first, last; int type; };
struct tCell { unsigned long x, z; };
struct tPathTile { tCell cell; char pad_0x08[12]; };
struct Tool_006345B0 {
    char pad_0x00[0x54];
    std::vector<tCellRun> runs;             // +0x54
    std::vector<tCell> placement;           // +0x60
    char pad_0x6c[0x78 - 0x6c];
    int runCount;                           // +0x78
    char pad_0x7c[0x84 - 0x7c];
    std::hash_set<unsigned long> set;
    char pad_0x98[0xf0 - 0x98];
    std::vector<tPathTile> path;            // +0xf0
    char pad_0xfc[0x240 - 0xfc];
    unsigned long w;
    unsigned long h;
    Cell_006345B0* GetCell_006345B0(unsigned long key);
    void Grow(std::vector<unsigned long>* s, int n);
    void RemoveCells(std::hash_set<unsigned long> &cells);        // 0x63B1A0
    void FilterCells(std::hash_set<unsigned long> &cells);          // 0x638BB0
    void MarkCells(std::hash_set<unsigned long> &cells);               // 0x638B40
    void BuildSetOfCellsToBeSolved();
};
#pragma code_seg(".text$006345B0")
void Tool_006345B0::Grow(std::vector<unsigned long>* s, int n)
{
    std::vector<unsigned long> tmp;
    for (int i = 0; i < n; i++)
    {
        tmp.clear();
        tmp.swap(*s);
        std::vector<unsigned long>::iterator it;
        for (it = tmp.begin(); it != tmp.end(); ++it)
        {
            unsigned long v = *it;
            s->push_back(v);
            Cell_006345B0* c = GetCell_006345B0(v);
            if (!c)
                continue;
            for (int dir = 0; dir < 4; dir++)
            {
                if (!c->nb.HasEdge(dir))
                    continue;
                unsigned long x = c->x + DAT_00aa89f8_006345B0[dir];
                unsigned long y = c->y + DAT_00aa8a08_006345B0[dir];
                if (x >= w || y >= h)
                    continue;
                unsigned int key = (y << 16) + x;
                const unsigned long& k = key;
                if (set.find(k) != set.end())
                    continue;
                Cell_006345B0* nc = GetCell_006345B0(key);
                if (nc && !nc->f53 && !nc->f55)
                {
                    set.insert(k);
                    nc->f57 = 1;
                    s->push_back(key);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
#pragma code_seg(".text$006355C0")
// Collects the cells of the dragged network and of its path, and the cells connected to them, in the set of cells to solve.
void Tool_006345B0::BuildSetOfCellsToBeSolved()
{
    std::vector<unsigned long> newCells;
    for (int i = 0; i < runCount; i++)
    {
        for (unsigned long j = runs[i].first; j <= runs[i].last; j++)
        {
            const tCell &cellPosition = placement[j];
            unsigned long key = (cellPosition.z << 16) + cellPosition.x;
            Cell_006345B0 *cell = GetCell_006345B0(key);
            if (!cell->f53)
            {
                set.insert(key);
                cell->f57 = 1;
                newCells.push_back(key);
            }
        }
    }
    std::vector<tPathTile>::iterator tile = path.begin(), last = path.end();
    while (tile != last)
    {
        if (tile->cell.x < w && tile->cell.z < h)
        {
            unsigned long key = (tile->cell.z << 16) + tile->cell.x;
            GetCell_006345B0(key)->f57 = 1;
            newCells.push_back(key);
            set.insert(key);
        }
        ++tile;
    }
    Grow(&newCells, 4);
    RemoveCells(set);
    FilterCells(set);
    MarkCells(set);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4NetworkTool/SUB12171605_006345B0_MU.cpp
// merge-vas: 006355C0
