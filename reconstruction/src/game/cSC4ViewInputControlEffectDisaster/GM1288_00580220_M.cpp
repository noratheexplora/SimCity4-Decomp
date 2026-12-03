//@@block 00580220
struct g88PH { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual int Holder(); };
bool __cdecl g88GetPropertyValue(int holder, unsigned id, bool &v);
struct g88VICE {
    g88VICE(); virtual void v0();
    char p4[8]; unsigned m0c, m10; char p14[0x8f - 0x14]; bool m8f; char p90[0xac - 0x90];
};
struct g88Z { int p; g88Z() : p(0) {} };
struct g88VICED : g88VICE {
    g88Z mac, mb0;
    g88VICED(g88PH *p);
    ~g88VICED();
    virtual void v0();
};
#pragma code_seg(".text$00580220")
g88VICED::g88VICED(g88PH *p)
{
    m0c = 0x6a40222a;
    m10 = 0x4a08c57e;
    if (p)
    {
        int h = p->Holder();
        bool v = false;
        if (g88GetPropertyValue(h, 0x4a08c702, v))
            m8f = v;
    }
}
#pragma code_seg()



