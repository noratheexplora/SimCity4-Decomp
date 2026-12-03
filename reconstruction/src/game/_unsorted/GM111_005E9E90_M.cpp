struct IS111_005E9E90 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual bool GetUint8(unsigned char *p); virtual void a6();
    virtual bool GetUint16(unsigned short *p);
    virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17();
    virtual bool IsOk(); };
struct A111_005E9E90 {
    char pad[8]; unsigned val;
    bool Read(IS111_005E9E90 *s);
};
#pragma code_seg(".text$005E9E90")
bool A111_005E9E90::Read(IS111_005E9E90 *s)
{
    unsigned short v;
    s->GetUint16(&v);
    if (v != 1)
        return false;
    unsigned char c;
    s->GetUint8(&c);
    val = c;
    return !s->IsOk();
}
#pragma code_seg()
