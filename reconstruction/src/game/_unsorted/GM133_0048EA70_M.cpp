struct G133Q_0048EA70 {
    virtual void v0(); virtual void AddRef();
    char pad[4];
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$0048EA70")
bool G133Q_0048EA70::QI(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x452294aa:
    case 0xa9c741b3:
        *out = this;
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = this ? (char*)this + 4 : 0;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
