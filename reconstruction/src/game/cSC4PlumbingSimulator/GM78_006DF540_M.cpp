struct G78I_006DF540 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual int V10(); };
struct G78_006DF540 {
	char pad[0xa4]; G78I_006DF540 *p; char pad2[0x1c]; char f1; char f2;
	void Sub_006DD110(int);
	void Run();
};
#pragma code_seg(".text$006DF540")
void G78_006DF540::Run()
{
	f1 = 1;
	f2 = 1;
	Sub_006DD110(p->V10());
}
#pragma code_seg()
