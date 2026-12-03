//@@block 00581EB0
struct IS_581EB0_00581EB0 {
    virtual void s0_581EB0_00581EB0(); virtual void s1_581EB0_00581EB0(); virtual void s2_581EB0_00581EB0(); virtual void s3_581EB0_00581EB0(); virtual void s4_581EB0_00581EB0();
    virtual bool GetUint8(unsigned char &v);
    virtual void s6_581EB0_00581EB0();
    virtual bool GetUint16(unsigned short &v);
    virtual void s8_581EB0_00581EB0();
    virtual bool GetUint32(unsigned &v);
    virtual void s10_581EB0_00581EB0(); virtual void s11_581EB0_00581EB0();
    virtual bool GetFloat32(float &v);
};
struct C_581EB0_00581EB0 {
    virtual void v0_581EB0_00581EB0();
    int m4, m8;
    unsigned m0c;
    unsigned char m10, m11;
    float m14;
    void Read(IS_581EB0_00581EB0 *s);
};
#pragma code_seg(".text$00581EB0")
void C_581EB0_00581EB0::Read(IS_581EB0_00581EB0 *s)
{
    unsigned short version;
    s->GetUint16(version);
    unsigned v;
    s->GetUint32(v);
    m0c = v & 0xf;
    s->GetUint8(m10);
    s->GetUint8(m11);
    s->GetFloat32(m14);
}
#pragma code_seg()



