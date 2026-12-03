struct G52_004F7B70 {
    virtual void a0(); virtual void AddRef();
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$004F7B70")
bool G52_004F7B70::QI(unsigned id, void **out)
{
    if (id == 1) goto yes;
    if (id == 0x4a47dc0d) {
yes:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
