struct GM23S { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6(); virtual void Rd(short *); virtual void b0();virtual void b1();virtual void b2();virtual void b3();virtual void b4();virtual void b5();virtual void b6();virtual void b7();virtual void b8();virtual void b9(); virtual bool Err(); };
void __cdecl GM23Ser(GM23S *s, unsigned id, void **p, bool b);
struct GM23M { char p[0xc]; void *f0, *f1, *f2; bool Read(GM23S &s); };
#pragma code_seg(".text$004898A0")
bool GM23M::Read(GM23S &s)
{
    short ver;
    s.Rd(&ver);
    if (ver != 1) return false;
    GM23Ser(&s, 0x7813eae, &f0, false);
    GM23Ser(&s, 0x6c66177, &f1, false);
    GM23Ser(&s, 0x28326f3e, &f2, false);
    return !s.Err();
}
#pragma code_seg()
