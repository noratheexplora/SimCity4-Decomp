typedef struct S_008725D0 {
	int a0; int a4; int a8; int ac; int a10; int a14; char a18; char a19; char a1a; char a1b; int a1c; int a20;
} S_008725D0;
extern int f4(void), f0(void);
#pragma code_seg(".text$008725D0")
int MssInit(S_008725D0 *p)
{
	p->a8 = 0;
	p->ac = 0;
	p->a10 = 0;
	p->a14 = 0;
	p->a1b = 0;
	p->a4 = (int)f4;
	p->a0 = (int)f0;
	p->a1c = 0;
	p->a20 = 0;
	return 0;
}
#pragma code_seg()
