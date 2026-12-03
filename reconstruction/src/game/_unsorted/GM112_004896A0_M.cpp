struct G112_004896A0 {
    virtual void v0();
    virtual void AddRef();
    bool QI(unsigned id, void **pp);
};
#pragma code_seg(".text$004896A0")
bool G112_004896A0::QI(unsigned id, void **pp)
{
    if (id != 1 && id != 0xc8edbec0) {
        if (id != 0xe4fda3d4)
            return false;
        *pp = this ? (char *)this + 8 : 0;
        AddRef();
        return true;
    }
    *pp = this;
    AddRef();
    return true;
}
#pragma code_seg()
