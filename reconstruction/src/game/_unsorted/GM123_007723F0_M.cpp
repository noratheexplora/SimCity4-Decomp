struct G123_P1_007723F0 { virtual void v0(); virtual int AddRef(); };
struct G123_P2_007723F0 { virtual void w0(); };
struct G123_D_007723F0 : G123_P1_007723F0, G123_P2_007723F0 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$007723F0")
bool G123_D_007723F0::QI(unsigned id, void **out)
{
    switch (id) {
    case 0x452294aa:
        *out = this;
        AddRef();
        return true;
    case 0x22e85d8e:
        *out = static_cast<G123_P2_007723F0 *>(this);
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
