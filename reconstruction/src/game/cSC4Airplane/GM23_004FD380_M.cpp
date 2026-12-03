struct GM23S { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6(); virtual void Wr(int); virtual void b0();virtual void b1();virtual void b2();virtual void b3();virtual void b4();virtual void b5();virtual void b6();virtual void b7();virtual void b8();virtual void b9(); virtual bool Err(); };
void __cdecl GM23Ser_004FD380(GM23S *s, void *p);
struct GM23T_004FD380 { bool Chk(GM23S *); char p[0x344]; char f344[4]; bool F(GM23S &s); };
#pragma code_seg(".text$004FD380")
bool GM23T_004FD380::F(GM23S &s)
{
    s.Wr(1);
    if (Chk(&s)) GM23Ser_004FD380(&s, f344);
    return !s.Err();
}
#pragma code_seg()
