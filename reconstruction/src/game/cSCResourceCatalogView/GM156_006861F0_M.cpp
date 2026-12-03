struct G156_I_006861F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Act(); };
struct G156_V_006861F0 {
    char pad[0x10c];
    G156_I_006861F0 *p;
    void A(int f);
    void B();
    bool Press(unsigned id);
};
#pragma code_seg(".text$006861F0")
bool G156_V_006861F0::Press(unsigned id)
{
    bool r = false;
    switch (id) {
    case 0x24C93018: if (p) p->Act(); A(1); break;
    case 0x24C9301A: A(0); break;
    case 0x24C93019: B();
    case 0x24C9301B: r = true; break;
    }
    return r;
}
#pragma code_seg()
