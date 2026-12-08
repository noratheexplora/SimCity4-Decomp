//@@block 00744760
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct cSTETerrain { int GetNeighborWithLowestWaterLevel(unsigned int cell); };
#define SB ((char*)this)
#pragma code_seg(".text$00744760")
int cSTETerrain::GetNeighborWithLowestWaterLevel(unsigned int cell)
{
    unsigned int x = cell % *(unsigned int*)(SB + 0x38);
    unsigned char mask = 0xff;
    unsigned int z = cell / *(unsigned int*)(SB + 0x38);
    if ((int)x < 1)
    {
        mask &= 0x7c;
    }
    if (x >= *(unsigned int*)(SB + 0x28))
    {
        mask &= 0xc7;
    }
    if ((int)z < 1)
    {
        mask &= 0xf1;
    }
    if (z >= *(unsigned int*)(SB + 0x2c))
    {
        mask &= 0x1f;
    }
    float best = 0.0f;
    float* water = *(float**)(*(char**)(SB + 0x24) + 0x18);
    int res = -1;
    float* land = *(float**)(SB + 0x6c);
    float h = land[cell * 9] + water[cell * 9];
    static float s2 = (float)sqrt(2.0);
    int m = mask;
    int* off = (int*)(SB + 0x84);
    int i;
    for (i = 0; i < 8; i += 2)
    {
        if (m & (1 << i))
        {
            int n = *off + cell;
            float d = h - (land[n * 9] + water[n * 9]);
            if (d > best)
            {
                best = d;
                res = i;
            }
        }
        off += 2;
    }
    float best2 = s2 * best;
    off = (int*)(SB + 0x88);
    for (i = 1; i < 8; i += 2)
    {
        if (m & (1 << i))
        {
            int n = *off + cell;
            float d = h - (land[n * 9] + water[n * 9]);
            if (d > best2)
            {
                best2 = d;
                res = i;
            }
        }
        off += 2;
    }
    return res;
}
// submitted: wave27-b; model claude-opus-5-5
// fixes-bug: best draft tests z<1 (mask&=0xf1) before x<1 and then assigns mask=0x7c, losing the 0xf1 bits; orig tests x<1, x>=w, z<1, z>=h in that order
// improves: 00744760
