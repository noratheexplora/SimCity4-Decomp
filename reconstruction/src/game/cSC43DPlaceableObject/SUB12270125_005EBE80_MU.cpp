// flags:
struct Model_5EBE80_005EBE80 { virtual void v0_005EBE80(); virtual void v1_005EBE80(); virtual void Release(); };
struct cISC43DRender_5EBE80_005EBE80 {
    virtual void v00_005EBE80(); virtual void v01_005EBE80(); virtual void v02_005EBE80(); virtual void v03_005EBE80(); virtual void v04_005EBE80(); virtual void v05_005EBE80(); virtual void v06_005EBE80(); virtual void v07_005EBE80();
    virtual void v08_005EBE80(); virtual void v09_005EBE80(); virtual void v0a_005EBE80(); virtual void v0b_005EBE80(); virtual void v0c_005EBE80(); virtual void v0d_005EBE80(); virtual void v0e_005EBE80(); virtual void v0f_005EBE80();
    virtual void v10_005EBE80(); virtual void v11_005EBE80(); virtual void v12_005EBE80(); virtual void v13_005EBE80(); virtual void v14_005EBE80(); virtual void v15_005EBE80(); virtual void v16_005EBE80(); virtual void v17_005EBE80();
    virtual void v18_005EBE80(); virtual void v19_005EBE80(); virtual void v1a_005EBE80(); virtual void v1b_005EBE80(); virtual void v1c_005EBE80();
    virtual void RemoveModel(Model_5EBE80_005EBE80 *m);
};
extern cISC43DRender_5EBE80_005EBE80 *DAT_00b43dd0_005EBE80;
struct cSC43DPlaceableObject_5EBE80_005EBE80 {
    char pad_0x0[6];
    short count;
    Model_5EBE80_005EBE80 *single;
    Model_5EBE80_005EBE80 **arr;
    char pad_0x10[0x1c];
    unsigned char flags;
    bool RemoveModel(Model_5EBE80_005EBE80 *m);
};
#pragma code_seg(".text$005EBE80")
bool cSC43DPlaceableObject_5EBE80_005EBE80::RemoveModel(Model_5EBE80_005EBE80 *m)
{
    if (flags & 2)
        DAT_00b43dd0_005EBE80->RemoveModel(m);
    if (single == m)
    {
        single->Release();
        if (count > 1)
        {
            single = arr[count - 2];
            arr[count - 2] = 0;
            if (count == 2)
            {
                delete[] arr;
                arr = 0;
            }
        }
        else
            single = 0;
        count--;
        return true;
    }
    if (arr)
    {
        int i = 0;
        int n = count - 1;
        for (; i < n; i++)
        {
            if (arr[i] == m)
            {
                arr[i]->Release();
                for (; i < n - 1; i++)
                    arr[i] = arr[i + 1];
                arr[i] = 0;
                if (i == 0)
                {
                    delete[] arr;
                    arr = 0;
                }
                count--;
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
