struct St79_005108E0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void Get(unsigned *o); };
struct Pr79_005108E0 { char p[0x40]; void Load(St79_005108E0 *s, unsigned v); };
struct Sc79_005108E0 { char p[8]; void Read(St79_005108E0 *s); };
#pragma code_seg(".text$005108E0")
void Sc79_005108E0::Read(St79_005108E0 *s)
{
    unsigned v;
    s->Get(&v);
    ((Pr79_005108E0*)((char*)this - 8))->Load(s, v);
}
#pragma code_seg()
