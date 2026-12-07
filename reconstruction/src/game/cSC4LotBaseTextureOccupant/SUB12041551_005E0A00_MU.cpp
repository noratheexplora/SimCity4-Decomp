#include <vector>
#include <utility>
struct G994_Cell_005E0A00 { int a; unsigned char x4, x5; char pad[5]; unsigned char xb; int c; };
struct G994_LBTO_005E0A00 { char pad[0x54]; std::vector<G994_Cell_005E0A00> cells; int GetCellCoverage(std::vector<std::pair<int,int> >& pts, std::vector<bool>* bv); };
#pragma code_seg(".text$005E0A00")
int G994_LBTO_005E0A00::GetCellCoverage(std::vector<std::pair<int,int> >& pts, std::vector<bool>* bv)
{
    int count = cells.size();
    pts.clear();
    if (bv)
        bv->clear();
    int n = cells.size();
    for (int i = 0; i < n; i++)
    {
        G994_Cell_005E0A00* c = &cells[i];
        pts.push_back(std::pair<int,int>(c->x4, c->x5));
        if (bv)
            bv->push_back(c->xb == 0xff);
    }
    return count;
}
#pragma code_seg()
// submitted: draft1-a; model claude-opus-5-5
