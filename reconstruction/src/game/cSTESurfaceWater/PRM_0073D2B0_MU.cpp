//@@block 0073D2B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Vtx_73D_0073D2B0 { float h; int pad[8]; };
struct G22T_0073D2B0 {
    V4 V4 V1 V1
    virtual void GetXZ(int idx, int* x, int* z);
    char pad4[0x6c - 4];
    Vtx_73D_0073D2B0* verts;
    char pad70[0x84 - 0x70];
    int nbOff[8];
    unsigned char Nb(int x, int z);
};
struct Flow_73D_0073D2B0 {
    char pad0[0x14];
    G22T_0073D2B0* terrain;
    Vtx_73D_0073D2B0* water;
    int FindLowest(int idx);
};
#define CHECK_73D_0073D2B0(bit, k) \
    if (nb & bit) { \
        int n = terrain->nbOff[k] + idx; \
        if (terrain->verts[n].h < terrain->verts[best].h) best = n; \
    }
#pragma code_seg(".text$0073D2B0")
int Flow_73D_0073D2B0::FindLowest(int idx)
{
    Vtx_73D_0073D2B0* c_310 = water;
    if (c_310[idx].h <= 0.0f)
    {
        {
            int best;
            do
            {
                int x, z;
                best = idx;
                int* a_117 = &x;
                terrain->GetXZ(idx, a_117, &z);
                G22T_0073D2B0* c_20 = terrain;
                unsigned char nb = c_20->Nb(x, z);
                CHECK_73D_0073D2B0(1, 0)
            CHECK_73D_0073D2B0(2, 1)
            CHECK_73D_0073D2B0(4, 2)
            CHECK_73D_0073D2B0(8, 3)
            CHECK_73D_0073D2B0(0x10, 4)
            CHECK_73D_0073D2B0(0x20, 5)
            CHECK_73D_0073D2B0(0x40, 6)
            CHECK_73D_0073D2B0(0x80, 7)
            if (best == idx)
                break;
                idx = best;
            }
            while (water[idx].h <= 0.0f);
        }
    }
    else
    {
    }
    return idx;
}
#pragma code_seg()
