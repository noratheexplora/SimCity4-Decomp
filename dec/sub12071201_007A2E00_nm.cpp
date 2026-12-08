#include <vector>
struct MapView_7A2E
{
    void DisplayStandardUint8Grid(const std::vector<std::vector<unsigned char> > &g, int a, int b, int c);   // 007A2380
    void DisplayStandardFloatGrid(const std::vector<std::vector<float> > &g, int a, int b, int c);
};
#pragma code_seg(".text$007A2E00")
void MapView_7A2E::DisplayStandardFloatGrid(const std::vector<std::vector<float> > &g, int a, int b, int c)
{
    int rows = g.size();
    int cols = g[0].size();
    std::vector<std::vector<unsigned char> > v;
    v.assign(rows, std::vector<unsigned char>());
    std::vector<unsigned char> *row = &v[0];
    for (int i = 0; i < rows; i++, row++)
    {
        row->resize(cols);
        for (int j = 0; j < cols; j++)
            (*row)[j] = (unsigned char)g[i][j];
    }
    DisplayStandardUint8Grid(v, a, b, c);
}
#pragma code_seg()
// submitted: e1-b; model claude-opus-5-5
// improves: 007A2E00
