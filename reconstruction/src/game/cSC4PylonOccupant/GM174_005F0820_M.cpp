struct G174_B1_005F0820 { bool QI(unsigned id, void** out); };
struct G174_B2_005F0820 { bool QI(unsigned id, void** out); };
struct G174_QI_005F0820 {
    virtual void v0();
    virtual void AddRef();
    char pad[0x8 - 4];
    bool F(unsigned id, void** out);
};
#pragma code_seg(".text$005F0820")
bool G174_QI_005F0820::F(unsigned id, void** out)
{
    if (id == 0xc9b6d7d6) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 0x452294aa) {
        *out = this ? (char*)this + 4 : 0;
        AddRef();
        return true;
    }
    if (((G174_B1_005F0820*)((char*)this + 8))->QI(id, out)) return true;
    return ((G174_B2_005F0820*)((char*)this + 0x6c))->QI(id, out);
}
#pragma code_seg()
