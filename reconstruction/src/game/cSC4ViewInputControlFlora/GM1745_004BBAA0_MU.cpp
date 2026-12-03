struct Ter_004BBAA0 {
    virtual void s0_004BBAA0(); virtual int AddRef(); virtual int Release();
    virtual void d3_004BBAA0(); virtual void d4_004BBAA0(); virtual void d5_004BBAA0(); virtual void d6_004BBAA0(); virtual void d7_004BBAA0(); virtual void d8_004BBAA0(); virtual void d9_004BBAA0();
    virtual void d10_004BBAA0(); virtual void d11_004BBAA0(); virtual void d12_004BBAA0(); virtual void d13_004BBAA0(); virtual void d14_004BBAA0(); virtual void d15(); virtual void d16();
    virtual void d17_004BBAA0(); virtual void d18_004BBAA0(); virtual void d19_004BBAA0(); virtual void d20_004BBAA0(); virtual void d21_004BBAA0(); virtual void d22_004BBAA0(); virtual void d23_004BBAA0();
    virtual void d24_004BBAA0(); virtual void d25_004BBAA0(); virtual void d26_004BBAA0(); virtual void d27_004BBAA0(); virtual void d28_004BBAA0(); virtual void d29_004BBAA0(); virtual void d30_004BBAA0();
    virtual void d31_004BBAA0(); virtual void d32_004BBAA0(); virtual void d33_004BBAA0(); virtual void d34_004BBAA0(); virtual void d35_004BBAA0(); virtual void d36_004BBAA0();
    virtual bool IsWater(int x, int z);
};
extern Ter_004BBAA0 *g_b43cf4_004BBAA0; // 0xB43CF4

#pragma code_seg(".text$004BBAA0")
bool __cdecl IsWaterTerrain_004BBAA0(float x, float z)
{
    Ter_004BBAA0 *t = g_b43cf4_004BBAA0;
    bool r = false;
    t->AddRef();
    if (t->IsWater((int)(x * 0.0625f), (int)(z * 0.0625f)))
        r = true;
    t->Release();
    return r;
}
#pragma code_seg()
