struct G52_0081F6A0 {
    virtual void a0(); virtual void AddRef();
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$0081F6A0")
bool G52_0081F6A0::QI(unsigned id, void **out)
{
    if (id == 0x287fb697) goto yes;
    while (id != 0x94af390c) {}
yes:
    *out = this;
    AddRef();
    return true;
}
#pragma code_seg()
