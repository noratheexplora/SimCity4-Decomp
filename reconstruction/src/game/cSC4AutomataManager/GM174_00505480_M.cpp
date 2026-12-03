struct G174_QI_00505480 {
    virtual void v0();
    virtual void AddRef();
    bool F(unsigned id, void** out);
};
#pragma code_seg(".text$00505480")
bool G174_QI_00505480::F(unsigned id, void** out)
{
    switch (id) {
    case 0x98f9bf4:
        *out = this;
        AddRef();
        return true;
    case 1:
        *out = this ? (char*)this + 4 : 0;
        AddRef();
        return true;
    case 0x452294aa:
        *out = this ? (char*)this + 0xc : 0;
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = this ? (char*)this + 8 : 0;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
