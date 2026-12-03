//@@block 00667860
struct G116_Base_00667860_00667860 {
    virtual void v0_00667860(); virtual void AddRef();
    bool QueryInterface_0091dd67_00667860(unsigned id, void **out);
};
struct G116_00667860_00667860 : G116_Base_00667860_00667860 {
    char pad[0x18];
    int s1c;
    char pad2[0x28 - 0x20];
    int s28;
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$00667860")
bool G116_00667860_00667860::QueryInterface(unsigned id, void **out)
{
    switch (id)
    {
        case 0x452294aa:
        *out = this ? &s28 : 0;
        break;
        case 0xa52ea0c8:
        *out = this ? &s1c : 0;
        break;
        default:
        *out = 0;
        break;
    }
    if (*out != 0)
    {
        AddRef();
        return true;
    }
    return QueryInterface_0091dd67_00667860(id, out);
}
#pragma code_seg()


