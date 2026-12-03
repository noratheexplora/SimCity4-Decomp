struct G120_00619790 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void Notify(unsigned f);
    char pad[0x144 - 4];
    unsigned char t[64];
    void M(int a, unsigned char b, unsigned char c);
};
#pragma code_seg(".text$00619790")
void G120_00619790::M(int a, unsigned char b, unsigned char c)
{
    if (b != 0xff) {
        t[a * 4 + b] |= (unsigned char)(1 << c);
        t[b] |= (unsigned char)(1 << c);
    }
    Notify(0x2000);
}
#pragma code_seg()
