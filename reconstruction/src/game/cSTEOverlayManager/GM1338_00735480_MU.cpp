//@@block 00735480
struct P { virtual int d0_00735480(); virtual int d1_00735480(); virtual int d2_00735480(); virtual int d3_00735480(); virtual int d4_00735480(); virtual int d5_00735480(); virtual int d6_00735480(); virtual int d7_00735480(); virtual int d8_00735480(); virtual int d9_00735480(); virtual int d10_00735480();  virtual int s11(); };
struct T { int a, c, b; };
struct O {
	virtual int d0_00735480(); virtual int d1_00735480(); virtual int d2_00735480(); virtual int d3_00735480(); virtual int d4_00735480(); virtual int d5_00735480(); virtual int d6_00735480(); virtual int d7_00735480(); virtual int d8_00735480();  virtual int Call(T *t, int a, int b, int c, int d);
	char p[0x18-4]; int f18; char q[0x90-0x1c]; P *f90;
	int Run(int a, int b, int c, int d, int e);
};
#pragma code_seg(".text$00735480")
int O::Run(int a, int b, int c, int d, int e)
{
    if (f18 == 0)
    {
        return -1;
    }
    T t;
    t.c = f90->s11();
    t.a = 0x7ab50e44;
    t.b = a;
    return Call(&t, b, c, d, e);
}
#pragma code_seg()




