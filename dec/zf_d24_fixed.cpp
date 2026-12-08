// d24: 0x8DD620 hand-written asm fixed-point helper (register arguments: ebp = frame struct,
// esi = source struct), drafted as a plain function; 0x8DE2E0 MMX capability probe (SEH).
typedef __int64 i64;
extern int d24K;   // 0x00B5CA00
extern int d24L;   // 0x00B5CA04
struct d24Fr { int pad0; int in; char pad8[0x2C]; int o38, o3c, o40, o44; };   // in at +4 (ebp-relative: see below)
struct d24Src { char pad[8]; unsigned short w8; };
static inline int d24Fx(int a, int b) { return (int)(((i64)a * b + 0x4000) >> 15); }
// ebp-relative: [ebp+4] input, [ebp+0x38]/[+0x3C] outputs, [ebp+0x40]/[+0x44] inputs
#pragma code_seg(".text$008DD620")
void d24FixedStep(char *ebp, d24Src *esi)
{
	*(int *)(ebp + 0x3c) = d24Fx(*(int *)(ebp + 4), d24K) - d24L;
	int v = ((int)esi->w8 << 16) - d24Fx(d24L, *(int *)(ebp + 0x44));
	v += d24Fx(d24K, *(int *)(ebp + 0x40));
	*(int *)(ebp + 0x38) = v;
}
#pragma code_seg()

extern void *d24Hook0;   // 0x00B16100
extern void *d24Hook1;   // 0x00B16104
extern void *d24Hook2;   // 0x00B5CA90
extern void *d24Hook3;   // 0x00B5CA94
void d24MmxOp();         /* ASM: pminsw mm0, mm0 (SSE integer op on MMX register; faults when unsupported) */
#pragma code_seg(".text$008DE2E0")
void d24ProbeMmx()
{
	__try {
		d24Hook1 = (void *)0x8DE010;
		d24Hook0 = (void *)0x910003;
		d24Hook2 = (void *)0x8DDFF0;
		d24Hook3 = (void *)0x407990;
		d24MmxOp();
		d24Hook1 = (void *)0x8DE130;
		d24Hook0 = (void *)0x8DE290;
		d24Hook2 = (void *)0x8DE000;
		d24Hook3 = (void *)0x8DE000;
	} __except (1) {
	}
}
#pragma code_seg()
