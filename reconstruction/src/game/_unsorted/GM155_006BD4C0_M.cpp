struct G155_006BD4C0 {
    virtual void v0(); virtual void AddRef();
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$006BD4C0")
bool G155_006BD4C0::QI(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = this ? (char*)this + 8 : 0; AddRef(); return true;
    case 0x452294aa:
        *out = this ? (char*)this + 4 : 0; AddRef(); return true;
    case 1:
    case 0xe7781d8c:
        *out = this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
