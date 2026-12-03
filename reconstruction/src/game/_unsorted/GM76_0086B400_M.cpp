extern short DAT_00b50b00;
extern int DAT_00b50b04;
extern int DAT_00b50b08;
extern unsigned short DAT_00b50aec;
extern void *DAT_00b50af0;
extern unsigned short DAT_00b5093a;
extern char DAT_00b10c58[];
void __cdecl G76A_00864D10();
void __cdecl G76B_00864D30();
void __cdecl G76C_00869E00(int a, int b, int c);
void __cdecl G76D_0086F140(unsigned short a, void *p);
void __cdecl G76E_0086F2F0();
#pragma code_seg(".text$0086B400")
void __cdecl G76F_0086B400(unsigned char f)
{
	G76A_00864D10();
	if (f & 0x10) {
		G76C_00869E00(DAT_00b50b00, DAT_00b50b04, DAT_00b50b08);
	} else if (f & 4) {
		if (DAT_00b50aec == 0) {
			G76E_0086F2F0();
		} else {
			void *p = (DAT_00b50aec == 1) ? DAT_00b50af0 : (void*)DAT_00b10c58;
			G76D_0086F140(DAT_00b5093a, p);
		}
	}
	G76B_00864D30();
}
#pragma code_seg()
