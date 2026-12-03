struct G69I_005D1960 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual bool F(unsigned x); };
struct G69_005D1960 { virtual void z(); unsigned char run; G69I_005D1960 *svc; int Check(unsigned x); };
#pragma code_seg(".text$005D1960")
int G69_005D1960::Check(unsigned x)
{
	int r;
	if (run && svc->F(x)) r = 1; else r = 0;
	run = (unsigned char)r;
	return r;
}
#pragma code_seg()
