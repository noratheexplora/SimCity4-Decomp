// flags: icl
// lib1: Gimex / driver-table helpers (Intel C++), small functions.
extern int lib1DrvCur;
int __stdcall lib1_A05770(void);
extern void *__stdcall lib1_Alloc(int n);       // 0x0090CD3D
extern int __stdcall lib1_Free(void *p);        // 0x0090CD4A
extern int __stdcall lib1_Read(void *h, void *buf, int n);   // 0x0090CD8C
extern int __stdcall lib1_Write(void *h, void *buf, int n);  // 0x0090CD65
extern void __stdcall lib1_A0D4F0(int a, int b, int c, int d);
extern void __stdcall lib1_A065F0(int a);
extern void lib1_A25F00(int a);
typedef unsigned int u32;
#pragma code_seg(".text$00A05580")
void __stdcall lib1_A05580(int idx)
{
	if (idx >= lib1_A05770() || idx < 0)
		idx = 0;
	lib1DrvCur = idx;
}
#pragma code_seg(".text$00A05AA0")
unsigned char __stdcall lib1_A05AA0(int p)
{
	unsigned char r = 0;
	if (p != 0)
		r = (unsigned char)lib1_Free((void *)p);
	return r;
}
#pragma code_seg(".text$00A06FE0")
u32 lib1_A06FE0(u32 x)
{
	return ((x >> 12) ^ x) & 0x1fff;
}
#pragma code_seg(".text$00A0C100")
int lib1_A0C100(u32 x)
{
	int n = 0;
	if (x != 0) {
		for (; (x & 1) == 0; x >>= 1)
			n++;
	}
	return n;
}
#pragma code_seg(".text$00A0E0F0")
int __stdcall lib1_A0E0F0(int p)
{
	int r = 0;
	if (p != 0)
		r = lib1_Free((void *)p);
	return r;
}
#pragma code_seg(".text$00A0FF80")
void lib1_A0FF80(int *p)
{
	if (p[9] != 3) {
		if (p[9] == 5)
			p[10] = 4;
		return;
	}
	p[10] = 2;
}
#pragma code_seg(".text$00A12130")
int __stdcall lib1_A12130(int *p)
{
	if (p != 0) {
		lib1_A25F00(p[5]);
		lib1_Free(p);
	}
	return 1;
}
#pragma code_seg(".text$00A0DCE0")
int lib1_A0DCE0(int a, int n)
{
	return (int)lib1_Alloc(n);
}
#pragma code_seg(".text$00A0DCF0")
int lib1_A0DCF0(int a, void *p)
{
	return lib1_Free(p);
}
