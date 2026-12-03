struct G149Mod_00654030 { bool QI801940(unsigned id, void** out); };
struct G149Occ_00654030 {
    virtual void v0(); virtual void AddRef();
    bool QI5e89c0(unsigned id, void** out);
};
struct G149Und_00654030 : G149Occ_00654030 {
    char pad[0x68 - 4];
    G149Mod_00654030 mod;
    bool QueryInterface(unsigned id, void** out);
};
#pragma code_seg(".text$00654030")
bool G149Und_00654030::QueryInterface(unsigned id, void** out)
{
    if (id == 0x8a139184)
    {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0xa9764c8c)
    {
        *out = this;
        AddRef();
        return true;
    }
    if (QI5e89c0(id, out))
    {
        return true;
    }
    else
    {
        return mod.QI801940(id, out);
    }
}
#pragma code_seg()
