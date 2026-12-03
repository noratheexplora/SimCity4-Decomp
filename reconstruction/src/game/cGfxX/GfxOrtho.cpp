// GL-style state setup through the driver interface (names inferred)
struct cIDrv
{
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void p4();
	virtual void p5();
	virtual void p6();
	virtual void p7();
	virtual void p8();
	virtual void p9();
	virtual void p10();
	virtual void p11();
	virtual void p12();
	virtual void p13();
	virtual void p14();
	virtual void A15(int a);
	virtual void p16();
	virtual void A17(int a);
	virtual void p18();
	virtual void p19();
	virtual void p20();
	virtual void p21();
	virtual void p22();
	virtual void p23();
	virtual void p24();
	virtual void p25();
	virtual void p26();
	virtual void p27();
	virtual void p28();
	virtual void p29();
	virtual void p30();
	virtual void p31();
	virtual void A32(float a, float b, float c);
	virtual void A33(float a);
	virtual void A34(int a, int b);
	virtual void p35();
	virtual void p36();
	virtual void p37();
	virtual void p38();
	virtual void p39();
	virtual void A40(int a);
	virtual void A41(float *m);
	virtual void A42();
	virtual void p43();
	virtual void A44(int a);
	virtual void A45(int a);
	virtual void p46();
	virtual void p47();
	virtual void p48();
	virtual void p49();
	virtual void p50();
	virtual void A51(int a);
	virtual void A52(int a);
	virtual void A53(int a, int b, int c, int d);
	virtual void p54();
	virtual void p55();
	virtual void p56();
	virtual void p57();
	virtual void p58();
	virtual void p59();
	virtual void p60();
	virtual void p61();
	virtual void p62();
	virtual void p63();
	virtual void p64();
	virtual void p65();
	virtual void p66();
	virtual void A67(int a);
	virtual void p68();
	virtual void p69();
	virtual void p70();
	virtual void p71();
	virtual void p72();
	virtual void p73();
	virtual void p74();
	virtual void A75();
	virtual void A76(int *r);
	virtual void p77();
	virtual void p78();
	virtual void p79();
	virtual void p80();
	virtual bool Chk();
};
class cGfxX
{
public:
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual cIDrv *Drv();
	void Setup98EA30();
};

#pragma code_seg(".text$0098EA30")
void cGfxX::Setup98EA30()
{
	cIDrv *d = Drv();
	if (d->Chk())
	{
		d->A51(1);
		d->A45(5);
		d->A51(0);
		d->A44(5);
		d->A53(0, 3, 2, 1);
		d->A52(0);
		d->A45(2);
		d->A44(1);
		d->A45(1);
		d->A45(0);
		d->A45(4);
		d->A45(3);
		d->A45(6);
		d->A33(1.0f);
		d->A32(1.0f, 1.0f, 1.0f);
		d->A17(0);
		d->A15(1);
		d->A34(1, 1);
		d->A67(0);
		d->A75();
		int r[4];
		d->A76(r);
		static float m[16] = { 2.0f / (float)(r[2] - r[0]), 0, 0, 0, 0, -2.0f / (float)(r[3] - r[1]), 0, 0, 0, 0, 0, 0, -1.0f, 1.0f, 0.5f, 1.0f };
		d->A40(1);
		d->A41(m);
		d->A40(0);
		d->A42();
	}
}
#pragma code_seg()
