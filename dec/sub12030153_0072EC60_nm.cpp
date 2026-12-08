#include <list>
struct BitGrid72 {
    __forceinline virtual ~BitGrid72() {
        if (rows) {
            for (unsigned int i = 0; i < h; ++i)
                delete[] rows[i];
            delete[] rows;
        }
    }
    bool Get(unsigned int x, unsigned int y) const { return (rows[y][x >> 5] & (1 << (x & 0x1f))) != 0; }
    unsigned int h; unsigned int w; int pad; unsigned int **rows;
};
struct Region72 { int x0, y0, x1, y1; BitGrid72 grid; __forceinline ~Region72() {} };
struct Map72 { char pad[0x14]; int rows; int cols; };
class cSC4ZoneDeveloper72 {
public:
    void ParcellizeRegions(int arg, std::list<Region72 *> &out);
    Region72 *CreateParcellizableRegion(int);
    Region72 *ExtractConnectedCells(Region72 *, int, int);
    void CompressRegion(Region72 *&);
    char pad[0xa4]; Map72 *map;
};
#pragma code_seg(".text$0072EC60")
void cSC4ZoneDeveloper72::ParcellizeRegions(int arg, std::list<Region72 *> &out)
{
    Region72 *whole = CreateParcellizableRegion(arg);
    Region72 *region = whole;
    int rows = map->rows;
    int cols = map->cols;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c)
            if (region->grid.Get(c, r)) {
                Region72 *sub = ExtractConnectedCells(region, r, c);
                CompressRegion(sub);
                out.push_back(sub);
            }
    if (out.empty()) {
        CompressRegion(whole);
        out.push_back(whole);
    } else {
        delete region;
    }
}
#pragma code_seg()
// submitted: wave13-a; model claude-opus-5-5
// fixes-bug: best draft calls CompressRegion on an uninitialised local and relies on volatile; clean version compresses and pushes the region itself
// improves: 0072EC60
