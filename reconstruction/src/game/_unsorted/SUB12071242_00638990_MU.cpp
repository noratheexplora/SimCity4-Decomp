struct Seg_00638990 { unsigned lo; unsigned hi; int flag; };
struct Pt_00638990 { int x, z; };
struct Cell_00638990 { char p[0x56]; char ok; };
struct Item_00638990 { int x, z; int pad[3]; };
struct ITerr_00638990 { virtual void s0_00638990(); virtual void s1(); virtual void s2(); virtual void s3_00638990(); virtual void s4_00638990(); virtual void s5_00638990(); virtual void s6_00638990(); virtual void s7_00638990(); virtual void s8_00638990(); virtual void s9_00638990(); virtual void s10_00638990(); virtual void s11_00638990(); virtual void s12_00638990(); virtual void s13_00638990(); virtual void s14_00638990(); virtual void s15_00638990(); virtual void s16_00638990(); virtual void s17_00638990(); virtual void s18_00638990(); virtual void s19_00638990(); virtual void s20_00638990(); virtual void s21_00638990(); virtual void s22_00638990(); virtual void s23_00638990(); virtual void s24_00638990(); virtual void s25_00638990(); virtual void s26_00638990(); virtual void s27_00638990(); virtual void s28_00638990(); virtual void s29_00638990(); virtual void s30_00638990(); virtual void s31_00638990(); virtual void s32_00638990(); virtual void s33_00638990(); virtual bool InBounds(int x, int z); };
struct ToolBase_00638990 { virtual void s0_00638990(); virtual void s1(); virtual void s2(); virtual void s3_00638990(); virtual void s4_00638990(); virtual void s5_00638990(); virtual void s6_00638990(); virtual void s7_00638990(); virtual void s8_00638990(); virtual void s9_00638990(); virtual void s10_00638990(); virtual void s11_00638990(); virtual void s12_00638990(); virtual void s13_00638990(); virtual void s14_00638990(); virtual void s15_00638990(); virtual void s16_00638990(); virtual void s17_00638990(); virtual void s18_00638990(); virtual void s19_00638990(); virtual void s20_00638990(); virtual void s21_00638990(); virtual void s22_00638990(); virtual void s23_00638990(); virtual void s24_00638990(); virtual void s25_00638990(); virtual void s26_00638990(); virtual void s27_00638990(); virtual void s28_00638990(); virtual void s29_00638990(); virtual void s30_00638990(); virtual void s31_00638990(); virtual void s32_00638990(); virtual void s33_00638990(); virtual void s34_00638990(); virtual void s35_00638990(); virtual void s36_00638990(); virtual void s37_00638990(); virtual void s38_00638990(); virtual void s39_00638990(); virtual void s40_00638990(); virtual void s41_00638990(); virtual void s42_00638990(); virtual void s43_00638990(); virtual void s44_00638990(); virtual void s45_00638990(); virtual void s46_00638990(); virtual void s47_00638990(); virtual void s48_00638990(); virtual void s49_00638990(); virtual void s50_00638990(); virtual void s51_00638990(); virtual void s52_00638990(); virtual void s53_00638990(); virtual void s54_00638990(); virtual void s55_00638990(); virtual void s56_00638990(); virtual void s57_00638990(); virtual void s58_00638990(); virtual void s59_00638990(); virtual void s60_00638990(); virtual void s61_00638990(); virtual void s62_00638990(); virtual bool IsActive_00638990(); };
struct Tool638990_00638990 : ToolBase_00638990 {
    char p4[0x44 - 4]; ITerr_00638990 *terr; char p48[0x54 - 0x48]; Seg_00638990 *segs; char p58[0x60 - 0x58]; Pt_00638990 *pts;
    char p64[0xf0 - 0x64]; Item_00638990 *itBegin; Item_00638990 *itEnd;
    Cell_00638990* GetCellInfo_00638990(int key);
    bool Check(int* count);
};
#pragma code_seg(".text$00638990")
bool Tool638990_00638990::Check(int* count)
{
    if (!IsActive_00638990())
        return true;
    for (int i = 0; i < *count; i++)
    {
        if (segs[i].flag == 0)
        {
            for (unsigned u = segs[i].lo; u <= segs[i].hi; u++)
            {
                int x = pts[u].x;
                int z = pts[u].z;
                if (terr->InBounds(x, z))
                {
                    Cell_00638990* c = GetCellInfo_00638990((z << 16) + x);
                    if (c == 0 || c->ok == 0)
                    {
                        *count = i;
                        return false;
                    }
                }
            }
        }
    }
    Item_00638990* end = itEnd;
    for (Item_00638990* p = itBegin; ; p++)
    {
        if (p == end)
            return true;
        int x = p->x;
        int z = p->z;
        if (!terr->InBounds(x, z))
            break;
        Cell_00638990* c = GetCellInfo_00638990((z << 16) + x);
        if (c != 0 && c->ok != 0)
            break;
    }
    *count = 0;
    return false;
}
#pragma code_seg()
// submitted: x2-a; model claude-opus-5-5
