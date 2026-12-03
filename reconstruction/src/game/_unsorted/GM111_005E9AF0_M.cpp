struct IS111_005E9AF0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void Put(int n);
    virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17();
    virtual bool IsOk(); };
void __cdecl Wr111_005D9FD0(IS111_005E9AF0 *s, unsigned char v);
struct A111_005E9AF0 {
    char pad[8]; unsigned char r, g, b;
    bool Write(IS111_005E9AF0 *s);
};
#pragma code_seg(".text$005E9AF0")
bool A111_005E9AF0::Write(IS111_005E9AF0 *s)
{
    s->Put(4);
    Wr111_005D9FD0(s, r);
    Wr111_005D9FD0(s, g);
    Wr111_005D9FD0(s, b);
    s->Put(3);
    s->Put(3);
    return !s->IsOk();
}
#pragma code_seg()
