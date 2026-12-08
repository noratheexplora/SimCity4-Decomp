typedef unsigned int u32;
typedef int i32;
struct sRS { unsigned pad0 : 21; unsigned minFilter : 3; unsigned magFilter : 3; };
struct cView {
	char pad[0x90];
	sRS RS;
	char pad2[0x1ce - 0x94];
	unsigned char b1ce;
	void TexFilter(u32 which, i32 mode);
};
#pragma code_seg(".text$008DBED0")
void cView::TexFilter(u32 which, i32 mode) {
	u32 m;
	switch (mode)
	{
	case 0: m = 0; break;
	case 1: m = 1; break;
	case 2: m = 2; break;
	case 3: m = 3; break;
	case 4: m = 4; break;
	default: m = mode; break;
	}
	b1ce = 1;
	switch (which)
	{
	case 0:
		RS.minFilter = m;
		break;
	case 1:
		RS.magFilter = m;
		break;
	}
}
#pragma code_seg()

