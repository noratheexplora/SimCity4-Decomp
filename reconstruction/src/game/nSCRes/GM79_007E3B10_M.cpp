struct Ar79_007E3B10 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual int Val(); };
struct Bl79_007E3B10 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void Do(void *x, int v); void Parse(void *x, Ar79_007E3B10 *a); };
#pragma code_seg(".text$007E3B10")
void Bl79_007E3B10::Parse(void *x, Ar79_007E3B10 *a)
{
    Do(x, a->Val());
}
#pragma code_seg()
