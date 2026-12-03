void *G20NewArray_006BA840(unsigned int n);
struct cRZCellMapBool_006BA840 {
    void *vtbl;
    unsigned int width;
    unsigned int height;
    unsigned int words;
    unsigned int **data;
    void DestroyData_006BA840();
    cRZCellMapBool_006BA840 &operator=(const cRZCellMapBool_006BA840 &o);
    bool Get(unsigned int x, unsigned int y) const { return (data[x][y >> 5] & (1 << (y & 31))) != 0; }
    void Set(unsigned int x, unsigned int y, bool v) { if (v) data[x][y >> 5] |= 1 << (y & 31); else data[x][y >> 5] &= ~(1 << (y & 31)); }
};
#pragma code_seg(".text$006BA840")
cRZCellMapBool_006BA840 &cRZCellMapBool_006BA840::operator=(const cRZCellMapBool_006BA840 &o)
{
    if (this != &o) {
        DestroyData_006BA840();
        width = o.width; height = o.height; words = o.words;
        data = (unsigned int **)G20NewArray_006BA840(width * 4);
        for (unsigned int i = 0; i < width; i++) {
            data[i] = (unsigned int *)G20NewArray_006BA840(words * 4);
            for (unsigned int j = 0; j < height; j++)
                Set(i, j, o.Get(i, j));
        }
    }
    return *this;
}
#pragma code_seg()
// submitted: wave9-d; model claude-opus-5-5
