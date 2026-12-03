struct I581C50_00581C50 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void V5(unsigned char x); virtual void a6(); virtual void V7(int x); virtual void a8(); virtual void V9(int x); virtual void a10(); virtual void a11(); virtual void V12(int x); };
struct C581C50_00581C50 { char pad[0xc]; int f0c; unsigned char f10; unsigned char f11; char p2[2]; int f14; void M(I581C50_00581C50 *o); };
#pragma code_seg(".text$00581C50")
void C581C50_00581C50::M(I581C50_00581C50 *o)
{
    o->V7(0);
    o->V9(f0c);
    o->V5(f10);
    o->V5(f11);
    o->V12(f14);
}
#pragma code_seg()
