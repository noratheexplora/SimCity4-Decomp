struct G125Sub_00683D70 { bool QI(unsigned, void **); };
struct G125Q_00683D70 {
    virtual void v0(); virtual void AddRef();
    int pad;
    G125Sub_00683D70 sub;
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$00683D70")
bool G125Q_00683D70::QI(unsigned id, void **out)
{
    switch (id) {
    case 0x6c5ff7b:
        AddRef();
        *out = this;
        return true;
    case 0x787ecc4:
        AddRef();
        *out = (char *)this + 4;
        return true;
    }
    return sub.QI(id, out);
}
#pragma code_seg()
