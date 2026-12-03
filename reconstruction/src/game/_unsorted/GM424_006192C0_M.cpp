struct G150B_006192C0 { bool QI(unsigned id, void** out); };
struct G150C_006192C0 { bool QI(unsigned id, void** out); };
struct G150T_006192C0 {
    virtual void v0() = 0; virtual void AddRef() = 0;
    G150B_006192C0 b4; char pad[0x63]; G150C_006192C0 b68;
    bool QueryInterface(unsigned id, void** out);
};
#pragma code_seg(".text$006192C0")
bool G150T_006192C0::QueryInterface(unsigned id, void** out)
{
    if (id == 0xa821ef94)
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
    if (b4.QI(id, out))
    {
        return true;
    }
    return b68.QI(id, out);
}
#pragma code_seg()
