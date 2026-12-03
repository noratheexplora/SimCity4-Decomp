struct Rd79_007527D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void Get(short *o); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual bool Ok(); };
void __cdecl Err79_005D9FA0(Rd79_007527D0 *p, const char *s);
extern char DAT_00b4c741[];
struct Tv79_007527D0 { char b0[5]; char b5; bool Read(Rd79_007527D0 *r); };
#pragma code_seg(".text$007527D0")
bool Tv79_007527D0::Read(Rd79_007527D0 *r)
{
    b5 = 1;
    if (!r->Ok()) {
        short v;
        r->Get(&v);
        if (v != 1) return false;
        Err79_005D9FA0(r, DAT_00b4c741);
    }
    return !r->Ok();
}
#pragma code_seg()
