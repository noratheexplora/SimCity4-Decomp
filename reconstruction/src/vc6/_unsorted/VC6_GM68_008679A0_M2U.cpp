// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G68E_008679A0_008679A0 { int a, b, c, d, e; };
extern G68E_008679A0_008679A0 DAT_00b50aec_008679A0[];
extern G68E_008679A0_008679A0 DAT_00b50b00_008679A0[];
#pragma code_seg(".text$008679A0")
G68E_008679A0_008679A0 *__cdecl G68_008679A0_008679A0(int idx, unsigned flags)
{
	switch (flags & 0x71c) {
	case 4: return &DAT_00b50aec_008679A0[idx];
	case 0x10: return &DAT_00b50b00_008679A0[idx];
	}
	return 0;
}
#pragma code_seg()
