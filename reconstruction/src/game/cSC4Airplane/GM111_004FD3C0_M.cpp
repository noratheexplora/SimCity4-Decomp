struct IS111_004FD3C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual bool GetUint16(unsigned short *p);
    virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17();
    virtual bool IsOk(); };
void __cdecl Cp111_005DA550(IS111_004FD3C0 *s, void *dst);
struct A111_004FD3C0 {
    char pad[0x340]; char got; char pad2[3]; char buf[4];
    bool Chk(IS111_004FD3C0 *s);
    bool Read(IS111_004FD3C0 *s);
};
#pragma code_seg(".text$004FD3C0")
bool A111_004FD3C0::Read(IS111_004FD3C0 *s)
{
    unsigned short v;
    s->GetUint16(&v);
    if (v > 1)
        return false;
    if (Chk(s)) {
        Cp111_005DA550(s, buf);
        got = 1;
    }
    return !s->IsOk();
}
#pragma code_seg()
