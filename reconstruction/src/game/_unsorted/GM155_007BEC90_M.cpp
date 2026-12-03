struct G155_007BEC90 {
    virtual void v0(); virtual void AddRef();
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$007BEC90")
bool G155_007BEC90::QI(unsigned id, void **out)
{
    switch (id) {
    case 0x452294aa:
        *out = this ? (char*)this + 0xdc : 0; AddRef(); return true;
    case 0x22ba0121:
        *out = this ? (char*)this + 4 : 0; AddRef(); return true;
    case 1:
    case 0xca5c2f84:
        *out = this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
