struct G108S_0069ECB0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual bool GetU8(unsigned char *v);
    virtual void v6();
    virtual bool GetU16(unsigned short *v);
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual bool Err();
};
void G108Rd_0069ECB0(G108S_0069ECB0 *s, unsigned id, void *dst, int z);
struct G108C_0069ECB0 {
    char pad[0x18];
    bool flag;
    char pad2[0x2c - 0x19];
    int a, b;
    bool Read(G108S_0069ECB0 *s);
};
#pragma code_seg(".text$0069ECB0")
bool G108C_0069ECB0::Read(G108S_0069ECB0 *s)
{
    unsigned short ver;
    unsigned char f;
    s->GetU16(&ver);
    if (ver != 1) return false;
    s->GetU8(&f);
    flag = f != 0;
    G108Rd_0069ECB0(s, 0xc9bd939a, &a, 0);
    G108Rd_0069ECB0(s, 0xc9bd939a, &b, 0);
    return !s->Err();
}
#pragma code_seg()
