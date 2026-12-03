// flags: icl
// lib1: graphics-driver dispatch (Intel C++): each wrapper calls slot N of the current driver entry (0x24-byte entries).
struct lib1Drv { void *f[9]; };
extern lib1Drv lib1DrvTab[];
extern int lib1DrvCur;
#pragma code_seg(".text$00A05400")
int __stdcall lib1_A05400(void)
{
	return ((int (__stdcall *)(void))lib1DrvTab[lib1DrvCur].f[0])();
}
#pragma code_seg(".text$00A05420")
void __stdcall lib1_A05420(int a)
{
	((void (__stdcall *)(int))lib1DrvTab[lib1DrvCur].f[1])(a);
}
#pragma code_seg(".text$00A05440")
void __stdcall lib1_A05440(int a, int b, int c, unsigned char d)
{
	((void (__stdcall *)(int, int, int, unsigned char))lib1DrvTab[lib1DrvCur].f[2])(a, b, c, d);
}
#pragma code_seg(".text$00A05470")
void __stdcall lib1_A05470(int a, int b, int c, int d)
{
	((void (__stdcall *)(int, int, int, int))lib1DrvTab[lib1DrvCur].f[6])(a, b, c, d);
}
#pragma code_seg(".text$00A054A0")
void __stdcall lib1_A054A0(int a, int b)
{
	((void (__stdcall *)(int, int))lib1DrvTab[lib1DrvCur].f[3])(a, b);
}
#pragma code_seg(".text$00A054C0")
bool __stdcall lib1_A054C0(int a, int b, int c, int d)
{
	return ((int (__stdcall *)(int, int, int, int))lib1DrvTab[lib1DrvCur].f[4])(a, b, c, d) != 0;
}
#pragma code_seg(".text$00A054F0")
bool __stdcall lib1_A054F0(int a)
{
	return ((int (__stdcall *)(int))lib1DrvTab[lib1DrvCur].f[5])(a) != 0;
}
#pragma code_seg(".text$00A05520")
bool __stdcall lib1_A05520(int a)
{
	return ((int (__stdcall *)(int))lib1DrvTab[lib1DrvCur].f[8])(a) != 0;
}
#pragma code_seg(".text$00A05550")
bool __stdcall lib1_A05550(int a, int b, int c, int d)
{
	return ((int (__stdcall *)(int, int, int, int))lib1DrvTab[lib1DrvCur].f[7])(a, b, c, d) != 0;
}
#pragma code_seg(".text$00A055A0")
int __stdcall lib1_A055A0(void)
{
	return lib1DrvCur;
}
#pragma code_seg(".text$00A05770")
int __stdcall lib1_A05770(void)
{
	int n = 0;
	if (lib1DrvTab[0].f[0]) {
		do { n++; } while (lib1DrvTab[n].f[0]);
	}
	return n;
}
