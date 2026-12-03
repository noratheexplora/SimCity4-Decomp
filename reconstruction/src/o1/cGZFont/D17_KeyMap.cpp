// flags: o1
// MATCH 0089645A key code remap: (code, modifier-count) -> 0xF7xx virtual code; draft, control flow complete
typedef unsigned short uint16_t;
#pragma code_seg(".text$0089645A")
uint16_t __stdcall d17KeyMap(uint16_t code, int n)
{
	switch (code) {
	case 0xe37: if (n == 1) return 0xf704; break;
	case 0xe36: if (n == 1) return 0xf703; break;
	case 0xe35: if (n == 1) return 0xf702; break;
	case 0xe34: if (n == 1) return 0xf701; break;
	case 0xe31: if (n == 1) return 0xf710; break;
	case 0xe0d: if (n == 1) return 0xf70f; break;
	case 0xe47: if (n == 1) return 0xf712; break;
	case 0xe48:
		if (n == 1) return 0xf713;
		if (n == 2) return 0xf70a;
		if (n == 3) return 0xf705;
		break;
	case 0xe49:
		if (n == 1) return 0xf714;
		if (n == 2) return 0xf70b;
		if (n == 3) return 0xf706;
		break;
	case 0xe4a:
		if (n == 1) return 0xf715;
		if (n == 2) return 0xf70c;
		if (n == 3) return 0xf707;
		break;
	case 0xe4b:
		if (n == 1) return 0xf716;
		if (n == 2) return 0xf70d;
		if (n == 3) return 0xf708;
		break;
	case 0xe4c:
		if (n == 1) return 0xf717;
		if (n == 2) return 0xf70e;
		if (n == 3) return 0xf709;
		break;
	case 0xe4d: if (n == 1) return 0xf711; break;
	}
	return code;
}
#pragma code_seg()
