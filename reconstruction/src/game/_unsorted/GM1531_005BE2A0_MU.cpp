//@@block 005BE2A0
struct IS5BE_005BE2A0 {
    virtual void v0_005BE2A0(); virtual void v1_005BE2A0(); virtual void v2_005BE2A0(); virtual void v3(); virtual void v4(); virtual void v5_005BE2A0(); virtual void v6_005BE2A0();
    virtual bool GetVersion(unsigned short &v); virtual void v8_005BE2A0(); virtual bool GetUint32(unsigned long &v);
};
void __cdecl Read5BE240_005BE2A0(IS5BE_005BE2A0 *s, void *dst);
struct C5BE_005BE2A0 { char pad[0xc]; int mC[3]; int m18; void Read(IS5BE_005BE2A0 *s); };
#pragma code_seg(".text$005BE2A0")
void C5BE_005BE2A0::Read(IS5BE_005BE2A0 *s)
{
    unsigned short ver;
    s->GetVersion(ver);
    Read5BE240_005BE2A0(s, mC);
    unsigned long v;
    s->GetUint32(v);
    m18 = v & 7;
}
#pragma code_seg()
