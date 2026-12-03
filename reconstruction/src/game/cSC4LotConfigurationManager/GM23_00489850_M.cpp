struct GM23S { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6(); virtual void Wr(int); virtual void b0();virtual void b1();virtual void b2();virtual void b3();virtual void b4();virtual void b5();virtual void b6();virtual void b7();virtual void b8();virtual void b9(); virtual bool Err(); };
void __cdecl GM23Ser(GM23S *s, void *p);
struct GM23T { char p[0xc]; void *f0, *f1, *f2; bool F(GM23S &s); };
#pragma code_seg(".text$00489850")
bool GM23T::F(GM23S &s)
{
    s.Wr(1);
    GM23Ser(&s, f0);
    GM23Ser(&s, f1);
    GM23Ser(&s, f2);
    return !s.Err();
}
#pragma code_seg()
