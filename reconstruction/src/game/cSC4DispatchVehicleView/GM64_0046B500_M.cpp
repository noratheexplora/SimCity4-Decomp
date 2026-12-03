struct G64_0046B500_B_0046B500 { bool QI_9457C6(unsigned iid, void **out); };
struct G64_0046B500 {
    virtual void s0(); virtual void AddRef();
    G64_0046B500_B_0046B500 b;
    int i1, i2;
    bool QI(unsigned iid, void **out);
};
#pragma code_seg(".text$0046B500")
bool G64_0046B500::QI(unsigned iid, void **out)
{
    *out = 0;
    if (iid == 0x452294aa) {
        *out = this ? (void*)&i2 : 0;
        if (*out) {
            AddRef();
            return true;
        }
    }
    return b.QI_9457C6(iid, out);
}
#pragma code_seg()
