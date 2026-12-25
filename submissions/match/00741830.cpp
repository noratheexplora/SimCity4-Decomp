struct cSTETerrainView {
    void OnCellChanged(unsigned int cellZ, unsigned int cellX);           // 0x752AF0
};
struct tTerrainCell {
    char pad_0x00[0x22];
    unsigned short flags;                                                 // +0x22; 0x20 even, 0x40 odd triangle hidden
};
class cSTETerrain {
public:
    char pad_0x00[0x28];
    unsigned int cellCountX, cellCountZ;                                  // +0x28
    char pad_0x30[8];
    unsigned int stride;                                                  // +0x38
    char pad_0x3c[0x30];
    tTerrainCell* cells;                                                  // +0x6c
    char pad_0x70[0x78];
    cSTETerrainView* view;                                                // +0xe8
    bool updateView;                                                      // +0xec
    void HideEvenTriangle(unsigned int cellX, unsigned int cellZ, bool hide);
};
#pragma code_seg(".text$00741830")
void cSTETerrain::HideEvenTriangle(unsigned int cellX, unsigned int cellZ, bool hide)
{
    if (cellX < cellCountX && cellZ < cellCountZ) {
        unsigned int index = cellZ * stride + cellX;
        if (hide)
            cells[index].flags |= 0x20;
        else
            cells[index].flags &= ~0x20;
        if (updateView)
            view->OnCellChanged(cellZ, cellX);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
