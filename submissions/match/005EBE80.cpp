// flags:
struct Model_5EBE80 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct cISC43DRender_5EBE80 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c();
    virtual void RemoveModel(Model_5EBE80 *m);
};
extern cISC43DRender_5EBE80 *DAT_00b43dd0;
extern "C" void __cdecl FUN_005e5620(void *p);
struct cSC43DPlaceableObject_5EBE80 {
    char pad_0x0[6];
    short count;
    Model_5EBE80 *single;
    Model_5EBE80 **arr;
    char pad_0x10[0x1c];
    unsigned char flags;
    bool RemoveModel(Model_5EBE80 *m);
};
#pragma code_seg(".text$005EBE80")
bool cSC43DPlaceableObject_5EBE80::RemoveModel(Model_5EBE80 *m)
{
    if (flags & 2)
        DAT_00b43dd0->RemoveModel(m);
    if (single == m)
    {
        single->Release();
        if (count > 1)
        {
            single = arr[count - 2];
            arr[count - 2] = 0;
            if (count == 2)
            {
                FUN_005e5620(arr);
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
                    FUN_005e5620(arr);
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
