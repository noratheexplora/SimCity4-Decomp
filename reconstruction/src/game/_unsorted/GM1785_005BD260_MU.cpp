struct IS_005BD260 {
    virtual void s0_005BD260(); virtual void s1(); virtual void s2(); virtual void s3_005BD260();
    virtual void s4_005BD260(); virtual void s5_005BD260(); virtual void s6_005BD260();
    virtual bool GetUint16(unsigned short &);   // +0x1c
    virtual void s8_005BD260();
    virtual bool GetUint32(unsigned long &);    // +0x24
    virtual void s10_005BD260(); virtual void s11_005BD260();
    virtual bool GetFloat32(float &);           // +0x30
};
void Read5DA4F0_005BD260(IS_005BD260 *s, void *p); // 0x5DA4F0

struct Obj5BD_005BD260 {
    char pad[0xc];
    unsigned long f0c;
    unsigned long f10, f14, f18;
    float f1c, f20;
    unsigned long f24, f28, f2c, f30, f34, f38;
    float f3c;
    char f40[8];
    float f48, f4c;
    void Read(IS_005BD260 *s);
};

#pragma code_seg(".text$005BD260")
void Obj5BD_005BD260::Read(IS_005BD260 *s)
{
    unsigned short ver;
    s->GetUint16(ver);
    unsigned long t;
    s->GetUint32(t);
    f0c = t & 0x7f;
    s->GetUint32(f10);
    s->GetUint32(f14);
    s->GetUint32(f18);
    s->GetFloat32(f1c);
    s->GetFloat32(f20);
    s->GetUint32(f24);
    s->GetUint32(f30);
    s->GetUint32(f34);
    s->GetUint32(f38);
    s->GetFloat32(f3c);
    Read5DA4F0_005BD260(s, f40);
    s->GetFloat32(f48);
    s->GetFloat32(f4c);
    if (ver > 0) {
        s->GetUint32(f28);
        s->GetUint32(f2c);
    }
}
#pragma code_seg()
