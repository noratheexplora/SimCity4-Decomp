//@@block 006C56C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G30i_Ter { V4 V4 V4 V1 virtual float Height(float x, float z); V16 virtual float WaterHeight(float x, float z); };
struct G30i_T;
__forceinline void G30i_Sample(G30i_Ter* t, float x, float z, bool useWater, char wantMin, float& best)
{
    float h = t->Height(x, z);
    float w;
    float v = (useWater && (w = t->WaterHeight(x, z)) > h) ? w : h;
    if (wantMin) { if (best > v) best = v; }
    else { if (best < v) best = v; }
}
struct G30i_T {
    V4 V4 V4 V1 V1 V1 virtual float CellHeight(int x, int z, char useWater);
    char p4[0x38]; G30i_Ter* ter; char p40[4]; float maxX, maxZ;
    float GetHeightRange(const float* rc, char wantMin, char useWater);
};
#pragma code_seg(".text$006C56C0")
float G30i_T::GetHeightRange(const float* rc, char wantMin, char useWater)
{
    const float* c_8 = rc;
    float x0 = c_8[0], z0 = c_8[1], x1 = c_8[2], z1 = c_8[3];
    if (x0 < 0.0f)
    {
        x0 = 0.0f;
    }
    if (z0 < 0.0f)
    {
        z0 = 0.0f;
    }
    if (x1 >= maxX)
    {
        x1 = maxX - 0.1f;
    }
    if (z1 >= maxZ)
    {
        z1 = maxZ - 0.1f;
    }
    float best = 3.4028235e38f;
    if (!wantMin)
    {
        best = -3.4028235e38f;
    }
    int ix0 = (int)((x0 + 16.0f) * 0.0625f);
    int iz0 = (int)((z0 + 16.0f) * 0.0625f);
    int ix1 = (int)(x1 * 0.0625f);
    int iz1 = (int)(z1 * 0.0625f);
    if (ix1 >= ix0 && iz1 >= iz0)
    {
        for (int ix = ix0; ix <= ix1; ix++)
        {
            for (int iz = iz0; iz <= iz1; iz++)
            {
                float h = CellHeight(ix, iz, useWater);
                if (wantMin)
                {
                    if (best > h)
                    {
                        best = h;
                    }
                }
                else
                {
                    if (best < h)
                    {
                        best = h;
                    }
                }
            }
        }
    }
    float x;
    x = x0;
    x = z0;
    x = x0;
    if (x < z1)
    {
        l2:
        G30i_Sample(ter, x1, x, useWater, wantMin, best);
        if (x < z1 && x + 4.0f >= z1)
        {
            x = z1;
            goto l2;
        }
        x = x + 4.0f;
        if (x < z1)
        {
            goto l2;
        }
    }
    if (x < x1)
    {
        l1:
        G30i_Ter* c_273 = ter;
        G30i_Sample(c_273, x, z0, useWater, wantMin, best);
        if (x < x1 && x + 4.0f >= x1)
        {
            x = x1;
            goto l1;
        }
        x = x + 4.0f;
        if (x < x1)
        {
            goto l1;
        }
    }
    if (x < x1)
    {
        l3:
        G30i_Sample(ter, x, z1, useWater, wantMin, best);
        if (x < x1 && x + 4.0f >= x1)
        {
            x = x1;
            goto l3;
        }
        x = x + 4.0f;
        if (x < x1)
        {
            goto l3;
        }
    }
    x = z0;
    if (x < z1)
    {
        G30i_Sample(ter, x0, x, useWater, wantMin, best);
        l4:
        if (x < z1 && x + 4.0f >= z1)
        {
            x = z1;
            goto l4;
        }
        if (x < z1)
        {
            goto l4;
        }
        x = x + 4.0f;
    }
    return best;
}
#pragma code_seg()
