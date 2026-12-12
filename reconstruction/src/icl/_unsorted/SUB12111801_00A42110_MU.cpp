// flags: icl
extern unsigned char gimex_clamp8_BAFB40_00A42110[0x3ff];
extern short gimex_clamp16_BAF020_00A42110[0x400];
#pragma code_seg(".text$00A42110")
void gimex_A42110_00A42110(void)
{
	int i;
	for (i = 0; i < 0x3ff; i++) {
		int v;
		if (i < 0x180)
			v = 0;
		else if (i > 0x27f)
			v = 0xff;
		else
			v = i - 0x180;
		gimex_clamp8_BAFB40_00A42110[i] = (unsigned char)v;
	}
	for (i = -0x200; i < 0x200; i++) {
		int v;
		if (i < -0x100)
			v = -0x100;
		else if (i > 0xff)
			v = 0xff;
		else
			v = i;
		gimex_clamp16_BAF020_00A42110[i + 0x200] = (short)v;
	}
}
#pragma code_seg()
// submitted: n1-a; model opus
