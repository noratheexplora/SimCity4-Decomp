#include <list>
#include <utility>
struct Grid630_0073E630 {
    virtual void v0_0073E630(); virtual void v1_0073E630(); virtual void v2_0073E630(); virtual void v3(); virtual void v4(); virtual void v5_0073E630(); virtual void v6_0073E630(); virtual void v7_0073E630(); virtual void v8_0073E630(); virtual void v9_0073E630();
    virtual void v10_0073E630(); virtual void v11_0073E630();
    virtual int SizeX(); virtual int SizeZ();
    virtual void v14_0073E630(); virtual void v15_0073E630(); virtual void v16_0073E630(); virtual void v17_0073E630(); virtual void v18_0073E630(); virtual void v19_0073E630(); virtual void v20_0073E630(); virtual void v21_0073E630();
    virtual short Get(int x, int z);
    virtual void v23_0073E630(); virtual void v24_0073E630(); virtual void v25_0073E630();
    virtual void Set(int x, int z, int v);
};
struct Fill630_0073E630 {
    virtual void v0_0073E630(); virtual void v1_0073E630(); virtual void v2_0073E630(); virtual void v3(); virtual void v4(); virtual void v5_0073E630(); virtual void v6_0073E630(); virtual void v7_0073E630();
    virtual bool Ok_0073E630(int x, int z, int a, int b);
    char pad[0x4c - 4];
    Grid630_0073E630* grid;
    void Flood(int x, int z, int v);
};
#pragma code_seg(".text$0073E630")
void Fill630_0073E630::Flood(int x, int z, int v)
{
    std::list<std::pair<int, int> > open;
    open.push_back(std::pair<int, int>(x, z));
    int maxX = grid->SizeX() - 1;
    int maxZ = grid->SizeZ() - 1;
    for (std::list<std::pair<int, int> >::iterator it = open.begin(); it != open.end(); ++it) {
        int cz = (*it).second;
        int cx = (*it).first;
        if (grid->Get(cx, cz) == 0 && Ok_0073E630(cx, cz, 0, 0)) {
            grid->Set(cx, cz, v);
            if (cx > 0) open.push_back(std::pair<int, int>(cx - 1, cz));
            if (cx < maxX) open.push_back(std::pair<int, int>(cx + 1, cz));
            if (cz > 0) open.push_back(std::pair<int, int>(cx, cz - 1));
            if (cz < maxZ) open.push_back(std::pair<int, int>(cx, cz + 1));
        }
    }
}
#pragma code_seg()
// submitted: m3-a; model claude-opus-5-5
