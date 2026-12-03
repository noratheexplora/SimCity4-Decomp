//@@block 0075DA90
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(sqrt)
struct Ter_F_0075DA90 { char pad[0x84]; int offs[8]; unsigned char GetNeighbors(int x, int y); };
struct Cell9_F_0075DA90 { float h; float rest[8]; };
struct Lava_F_0075DA90 {
    char pad0[0x14]; Ter_F_0075DA90* ter; char pad1[0x20]; int w; char pad2[0xc]; float* lava; char pad3[0x40]; Cell9_F_0075DA90* cells;
    int F(int cell);
};
#pragma code_seg(".text$0075DA90")
int Lava_F_0075DA90::F(int cell)
{
    unsigned char mask = ter->GetNeighbors(cell % w, cell / w);
    float* lv = lava;
    Cell9_F_0075DA90* cl = cells;
    float best = 0.0f;
    float* c_48 = lv;
    float h = c_48[cell] + cl[cell].h;
    int res = -1;
    static float s_sqrt2 = (float)sqrt(2.0);
    int i;
    for (i = 0; i < 8; i += 2)
    {
        if (mask & (1 << i))
        {
            int n = ter->offs[i] + cell;
            float d = h - (c_48[n] + cl[n].h);
            if (d > best)
            {
                best = d;
                res = i;
            }
        }
    }
    best = s_sqrt2 * best;
    for (i = 1; i < 8; i += 2)
    {
        if (mask & (1 << i))
        {
            int n = ter->offs[i] + cell;
            float d = h - (c_48[n] + cl[n].h);
            if (d > best)
            {
                best = d;
                res = i;
            }
        }
    }
    return res;
}
#pragma code_seg()
