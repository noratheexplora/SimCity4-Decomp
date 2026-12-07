#include <map>
//@@block 00620930
#pragma code_seg(".text$00620930")
struct CellXY_00620930 { int x, y; };
struct NPrev_00620930 {
    char p0[0x10]; std::map<unsigned, int> m10; std::multimap<unsigned, int> m1c;
    void SetVH_00620930(void *, CellXY_00620930 *, int, int);
    void AdjustCellHeights(CellXY_00620930 *, int, int);
};
void NPrev_00620930::AdjustCellHeights(CellXY_00620930 *c, int a2, int a3)
{
    {
        std::pair<std::map<unsigned, int>::iterator, std::map<unsigned, int>::iterator> r = m10.equal_range((c->y << 16) + c->x);
        for (std::map<unsigned, int>::iterator it = r.first; it != r.second; ++it)
            SetVH_00620930(&(*it).second, c, a2, a3);
    }
    unsigned k = (c->y << 16) + c->x;
    std::pair<std::multimap<unsigned, int>::iterator, std::multimap<unsigned, int>::iterator> r2 = m1c.equal_range(k);
    for (std::multimap<unsigned, int>::iterator it = r2.first; it != r2.second; ++it)
        SetVH_00620930(&(*it).second, c, a2, a3);
}
// submitted: wave21-c; model claude-opus-5-5
