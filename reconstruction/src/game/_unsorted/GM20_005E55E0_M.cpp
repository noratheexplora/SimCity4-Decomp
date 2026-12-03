struct G20Lock { virtual void v0()=0; virtual void Enter()=0; virtual void Leave()=0; };
struct G20Heap { void *F005b9fc0(unsigned n); };
extern char DAT_00b230e0[];
extern G20Heap DAT_00b230e8;
#pragma code_seg(".text$005E55E0")
void *G20NewArray(unsigned n)
{
	((G20Lock *)DAT_00b230e0)->Enter();
	void *p = DAT_00b230e8.F005b9fc0(n);
	((G20Lock *)DAT_00b230e0)->Leave();
	return p;
}
#pragma code_seg()
