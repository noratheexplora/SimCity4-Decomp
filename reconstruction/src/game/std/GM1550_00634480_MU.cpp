//@@block 00634480
#include <hash_set>
struct Rect_00634480_00634480 { unsigned x0, y0, x1, y1; };
struct CellInfo_00634480_00634480 { char pad[0x53]; bool b53; };
struct Tool_00634480_00634480 {
    void GetPaddedRect_00634480(unsigned x, unsigned y, Rect_00634480_00634480 *r, unsigned pad);
    CellInfo_00634480_00634480 *GetCellInfo_00634480(unsigned long cell);
    void F(std::hash_set<unsigned long> *cells, std::hash_set<unsigned long> *out, unsigned pad);
};
#pragma code_seg(".text$00634480")
void Tool_00634480_00634480::F(std::hash_set<unsigned long> *cells, std::hash_set<unsigned long> *out, unsigned pad)
{
    for (std::hash_set<unsigned long>::iterator it = cells->begin(); it != cells->end(); ++it)
    {
        Rect_00634480_00634480 r;
        GetPaddedRect_00634480(*it & 0xffff, *it >> 16, &r, pad);
        for (unsigned y = r.y0; y <= r.y1; ++y)
        {
            for (unsigned x = r.x0; x <= r.x1; ++x)
            {
                unsigned long cell = (y << 16) + x;
                CellInfo_00634480_00634480 *ci = GetCellInfo_00634480(cell);
                if (ci && (!ci->b53 || *it == cell))
                    out->insert(cell);
            }
        }
    }
}
#pragma code_seg()

