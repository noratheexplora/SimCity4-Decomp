// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
//@@block 00864EC0
struct G138S_00864EC0_00864EC0 { char p[0xe]; short n; };
extern char DAT_00b50a78_00864EC0;
extern char DAT_00b508c3_00864EC0;
extern int DAT_00b508a0_00864EC0;
extern void **DAT_00b508a4_00864EC0;
extern void *DAT_00b508ac_00864EC0;
extern void (__cdecl *DAT_00b107e0_00864EC0)(int);
void __cdecl F00864d10_00864EC0();
void __cdecl F00864d30_00864EC0();
void __cdecl F00865c10_00864EC0();
void __cdecl F00868c20_00864EC0(void (__cdecl *f)());
void __cdecl F00868b80_00864EC0(void *p);
#pragma code_seg(".text$00864EC0")
int __cdecl G138_00864EC0_00864EC0()
{
	if (DAT_00b50a78_00864EC0 == 0)
		return -10;
	F00864d10_00864EC0();
	int cur = DAT_00b508a0_00864EC0;
	DAT_00b508c3_00864EC0 = 0;
	if (cur != 0) {
		F00868c20_00864EC0(F00865c10_00864EC0);
		for (int i = 0; i < 16; i++) {
			if (DAT_00b508a4_00864EC0[i] != 0)
				DAT_00b107e0_00864EC0(i);
		}
		F00868b80_00864EC0(DAT_00b508a4_00864EC0);
		DAT_00b508a4_00864EC0 = 0;
		if (*(short*)(DAT_00b508a0_00864EC0 + 0xe) > 0)
			F00868b80_00864EC0(DAT_00b508ac_00864EC0);
		DAT_00b508ac_00864EC0 = 0;
		DAT_00b508a0_00864EC0 = 0;
	}
	F00864d30_00864EC0();
	return 0;
}
#pragma code_seg()



