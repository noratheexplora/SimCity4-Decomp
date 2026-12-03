// flags: icl
// lib1: Gimex image-format helpers (Intel C++), small functions.
typedef unsigned int u32;
extern int __stdcall lib1_Free(void *p);                       // 0x0090CD4A
extern int __stdcall lib1_Read(void *h, void *buf, int n);     // 0x0090CD8C
extern int __stdcall lib1_Write(void *h, void *buf, int n);    // 0x0090CD65
extern int __stdcall lib1_Seek(void *h, int lo, int hi);       // 0x0090CDB3
extern int lib1_A06660(int v, void *h);
extern int lib1_A07D30(int a, int b, int c, int d);
extern int lib1_A07530(int p);
extern void *lib1_A123E0(int p);
extern void lib1_A123F0(int p, const char *msg);
extern void lib1_A15890(int a, int b, int c);
extern int lib1_A22780(int a, int b, int c, int d, int e, int f, int g);
extern int lib1_A2A380(int a, int b, int c, int d);
#pragma code_seg(".text$00A06690")
int lib1_A06690(int a, int b, void *h, int c, int d)
{
	lib1_Seek(h, d, (int)(((long long)d) >> 32));
	if (lib1_A06660(a, h) == 0)
		return 0;
	if (lib1_A06660(b, h) == 0)
		return 0;
	lib1_Seek(h, c, (int)(((long long)c) >> 32));
	return 1;
}
#pragma code_seg(".text$00A084D0")
int __stdcall lib1_A084D0(int p, int q, int c, int d)
{
	int r = 0;
	int h = lib1_A07D30(*(int *)(p + 0x10), *(int *)(q + 0xc), c, d);
	if (h != 0) {
		r = 1;
		if (lib1_A07530(h) == 0)
			r = 0;
	}
	return r;
}
#pragma code_seg(".text$00A0D870")
void lib1_A0D870(int a, void *buf, int n)
{
	void *h = lib1_A123E0(a);
	if (lib1_Write(h, buf, n) != n)
		lib1_A123F0(a, "Write Error");
}
#pragma code_seg(".text$00A0E110")
void lib1_A0E110(int a, void *buf, int n)
{
	void *h = lib1_A123E0(a);
	if (lib1_Read(h, buf, n) != n)
		lib1_A123F0(a, "Read Error");
}
#pragma code_seg(".text$00A0EA70")
int __stdcall lib1_A0EA70(int p)
{
	int r = 0;
	if (p != 0) {
		int q = *(int *)(p + 0x14);
		if (q != 0) {
			lib1_A15890(q, q + 4, 0);
			lib1_Free(*(void **)(p + 0x14));
		}
		r = lib1_Free((void *)p);
	}
	return r;
}
#pragma code_seg(".text$00A108E0")
int __stdcall lib1_A108E0(int p, int a, int b, int c)
{
	int r = 0;
	if (*(int *)(p + 0xc) < *(int *)(p + 8)) {
		r = lib1_A22780(*(int *)(p + 0x14), a, b, c, *(int *)(p + 0xc), 2, 0);
		*(int *)(p + 0xc) = *(int *)(p + 0xc) + 1;
	}
	return r;
}
#pragma code_seg(".text$00A120F0")
int __stdcall lib1_A120F0(int p, int q, int a, int b)
{
	int r = 0;
	int h;
	int base = *(int *)(p + 0x14);
	int idx = *(int *)(q + 0xc);
	if (idx != -1 && (h = *(int *)(idx * 0x58 + 8 + base)) != 0)
		r = lib1_A2A380(h, a, b, 2);
	return r;
}
#pragma code_seg(".text$00A07530")
int lib1_A07530(int p)
{
	if (p != 0) {
		int s = *(int *)(p + 0x48);
		void *x = *(void **)(p + 0x40);
		void *y;
		if (x != 0)
			lib1_Free(x);
		y = *(void **)(p + 0x3c);
		if (y != 0)
			lib1_Free(y);
		if (s != 0)
			lib1_Free((void *)s);
		lib1_Free((void *)p);
		return 1;
	}
	return 0;
}
