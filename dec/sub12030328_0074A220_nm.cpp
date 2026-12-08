//@@block 0074A220
struct Rect { int a, b, c, d; };
struct Cell
{
    float h;
    char p4[0x1e];
    unsigned short mark : 2, fr : 14;

};
extern float g_b0d5f8, g_b0d5fc, g_b0d5f4, g_b0d5dc;
extern int g_b0d604, g_b0d600;
class TerrBase
{
public:
    virtual void v000();
};
class TerrIface
{
public:
    virtual void w000();
};
class Terr : public TerrBase, public TerrIface
{
public:
    virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08c(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
    virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac(); virtual void v0b0(); virtual void v0b4(); virtual void v0b8(); virtual void v0bc();
    virtual void v0c0(); virtual void v0c4(); virtual void v0c8(); virtual void v0cc(); virtual void v0d0(); virtual void v0d4(); virtual void v0d8(); virtual void v0dc();
    virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec(); virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void Notify(int a, int b, void *r, int c);
    char p8[0x38 - 8];
    unsigned int w;
    unsigned int h;
    char region[0x5c - 0x40];
    unsigned int n;
    char p60[0x6c - 0x60];
    Cell *cells;
    int p70;
    float scale;
    int p78;
    float base;
    typedef char (Terr::*CellPred)(int);
    void Prep();
    bool LevelAreaStartingAt(int idx, float tol, int f);
    char IsMarkable(int idx);
    char IsMarked(int idx);
    void MarkRegion(int a, CellPred test, CellPred act, unsigned short mask);
    void ComputeBoundsOfMarkedRegion(Rect *r, int f);
    void SmoothenMarkedRegion(Rect *r, int a, int f);
    void LevelFlat(char notify);
};
#pragma code_seg(".text$0074A220")
void Terr::LevelFlat(char notify)
{
    bool changed = false;
    Prep();
    float lo = g_b0d5f8 * scale + base;
    float hi = g_b0d5fc * scale + base;
    float tol = g_b0d5f4 * g_b0d5dc;
    for (unsigned int y = 0; y < h; y++)
    {
        int idx = w * y;
        for (unsigned int x = 0; x < w; x++, idx++)
        {
            Cell *c = &cells[idx];
            if (!(c->mark & 1) && c->h > lo && c->h < hi && LevelAreaStartingAt(idx, tol, 1))
                changed = true;
        }
    }
    if (changed)
    {
        MarkRegion(g_b0d604, &Terr::IsMarkable, &Terr::IsMarked, 2);
        Rect r;
        ComputeBoundsOfMarkedRegion(&r, 2);
        SmoothenMarkedRegion(&r, g_b0d600, 2);
        for (unsigned int i = 0; i < n; i++)
            cells[i].mark = 0;
        if (notify)
            Notify(1, 1, region, 0);
    }
}
#pragma code_seg()
// submitted: wave15-c; model claude-opus-5-5
// improves: 0074A220
// cleaner: real multiple-inheritance Terr class with pointer-to-member predicates for MarkRegion (matches the integrated callee 00743210 signature) instead of a fake Pred{void*,int} struct; no volatile
