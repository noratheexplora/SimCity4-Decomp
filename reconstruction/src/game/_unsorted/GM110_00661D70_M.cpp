struct G110_00661D70 {
    virtual void v0(); virtual void AddRef();
    char pad[0x28 - 4];
    char iface[4];
    bool M(unsigned id, void **out);
    bool B_005FB100(unsigned id, void **out);
};
#pragma code_seg(".text$00661D70")
bool G110_00661D70::M(unsigned id, void **out)
{
    if (id == 0x452294aa) {
        *out = this ? (void *)iface : 0;
        AddRef();
        return true;
    }
    return B_005FB100(id, out);
}
#pragma code_seg()
