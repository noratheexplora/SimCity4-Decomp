//@@block 005BE790
struct IS_5BE790_005BE790 {
    virtual void s0_005BE790(); virtual void s1(); virtual void s2(); virtual void s3_005BE790(); virtual void s4_005BE790(); virtual void s5_005BE790(); virtual void s6_005BE790();
    virtual bool GetUint16(unsigned short &v);
    virtual void s8_005BE790();
    virtual bool GetUint32(unsigned &v);
    virtual void s10_005BE790(); virtual void s11_005BE790();
    virtual bool GetFloat32(float &v);
};
struct C_5BE790_005BE790 {
    virtual void v0_005BE790();
    int m4, m8;
    unsigned m0c;
    unsigned m10;
    float m14, m18;
    void Read(IS_5BE790_005BE790 *s);
};
#pragma code_seg(".text$005BE790")
void C_5BE790_005BE790::Read(IS_5BE790_005BE790 *s)
{
    unsigned short version;
    s->GetUint16(version);
    unsigned v;
    s->GetUint32(v);
    m0c = v & 1;
    s->GetUint32(m10);
    s->GetFloat32(m14);
    s->GetFloat32(m18);
}
#pragma code_seg()


