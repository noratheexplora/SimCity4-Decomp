struct G112_006BF390 {
    virtual void v0();
    virtual void AddRef();
    bool QI(unsigned id, void **pp);
};
#pragma code_seg(".text$006BF390")
bool G112_006BF390::QI(unsigned id, void **pp)
{
    if (id != 1 && id != 0x6a233069) {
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
