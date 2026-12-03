struct G112_0045D280 {
    virtual void v0();
    virtual void AddRef();
    bool QI(unsigned id, void **pp);
};
#pragma code_seg(".text$0045D280")
bool G112_0045D280::QI(unsigned id, void **pp)
{
    if (id != 1 && id != 0x6ad4b9f1) {
        if (id != 0xe4fda3d4)
            return false;
        *pp = this ? (char *)this + 4 : 0;
        AddRef();
        return true;
    }
    *pp = this;
    AddRef();
    return true;
}
#pragma code_seg()
