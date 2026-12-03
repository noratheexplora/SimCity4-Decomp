struct G116_Base_0057EAA0 {
    virtual void v0(); virtual void AddRef();
    bool QueryInterface_00577470(unsigned id, void **out);
};
struct G116_0057EAA0 : G116_Base_0057EAA0 {
    char pad[0x20];
    int sub;
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$0057EAA0")
bool G116_0057EAA0::QueryInterface(unsigned id, void **out)
{
    *out = 0;
    if (id == 0x4c1e8345) {
        *out = this ? &sub : 0;
        AddRef();
        return true;
    }
    return QueryInterface_00577470(id, out);
}
#pragma code_seg()
