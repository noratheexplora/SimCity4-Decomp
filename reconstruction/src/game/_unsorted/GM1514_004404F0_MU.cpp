//@@block 004404F0
#include <vector>
struct Cell_04F0_004404F0 { int a, b; bool done; };
struct T_04F0_004404F0 {
    char p[0x6c];
    std::vector<std::vector<Cell_04F0_004404F0> > grid;
    char p2[0xa0 - 0x78];
    int state;
    char p3[0xb4 - 0xa4];
    int x0, y0, x1, y1;
    bool Mark(int x, int y);
};
#pragma code_seg(".text$004404F0")
bool T_04F0_004404F0::Mark(int x, int y)
{
    bool all = true;
    if (state == 2 || state == 0x11)
    {
        if (x < x0 || x > x1 || y > y1 || y < y0)
            return false;
        grid[y - y0][x - x0].done = true;
        int n = grid.size();
        for (int i = 0; i < n; i++)
        {
            std::vector<Cell_04F0_004404F0> &row = grid[i];
            int m = row.size();
            for (int j = 0; j < m; j++)
                all = all && row[j].done;
        }
    }
    return all;
}
#pragma code_seg()


