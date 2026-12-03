struct G21Gl { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void Do(); };
extern G21Gl *g_00b43dd0;
struct G21Lt { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual bool Chk(unsigned v); int p1[6]; unsigned id; char pad[0x178-0x20]; char flag; void Reset(); };
#pragma code_seg(".text$007D6B00")
void G21Lt::Reset()
{
    flag = 0;
    if (Chk(id))
        g_00b43dd0->Do();
}
#pragma code_seg()
