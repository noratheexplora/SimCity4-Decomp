// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
void __cdecl g26A_0086B1A0(void);                 // 0x86A970
void __cdecl g26B_0086B1A0(void);                 // 0x864D10
void __cdecl g26C_0086B1A0(int);                  // 0x868B80
void __cdecl g26D_0086B1A0(void);                 // 0x864D30
extern int DAT_00b50900_0086B1A0;
extern int DAT_00b50908_0086B1A0;
extern unsigned char DAT_00b508e8_0086B1A0;
extern int DAT_00b508ec_0086B1A0[2];
#pragma code_seg(".text$0086B1A0")
int __cdecl g26Restore_0086B1A0(void)
{
	g26A_0086B1A0();
	g26B_0086B1A0();
	g26C_0086B1A0(DAT_00b50900_0086B1A0);
	if (DAT_00b50908_0086B1A0) g26C_0086B1A0(DAT_00b50908_0086B1A0);
	if (DAT_00b508e8_0086B1A0) {
		int *p = DAT_00b508ec_0086B1A0;
		do {
			if (*p) g26C_0086B1A0(*p);
			p++;
		} while ((int)p < 0xb508f4);
	}
	g26D_0086B1A0();
	return 0;
}
#pragma code_seg()
