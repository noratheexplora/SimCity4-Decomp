// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G135I_0086A900_0086A900 { virtual long __stdcall Q_0086A900(void *); virtual unsigned long __stdcall A(); virtual unsigned long __stdcall R(); };
struct G135B_0086A900_0086A900 { int a; G135I_0086A900_0086A900 *p; int pad[4]; };
extern G135B_0086A900_0086A900 DAT_00b51038_0086A900[];
extern int DAT_00b50fe0_0086A900;
#pragma code_seg(".text$0086A900")
int __cdecl G135F_0086A900_0086A900(int i)
{
	G135B_0086A900_0086A900 *b = &DAT_00b51038_0086A900[i];
	if (DAT_00b50fe0_0086A900)
		b->p->R();
	b->a = 0;
	return 0;
}
#pragma code_seg()
