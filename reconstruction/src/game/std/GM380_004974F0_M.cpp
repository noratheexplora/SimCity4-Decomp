struct It_004974F0 { int p; It_004974F0() {} It_004974F0(const It_004974F0 &o) { p = o.p; } };
struct R_004974F0 { int p; };
extern void __cdecl FUN_00497360(R_004974F0 *r, It_004974F0 a, It_004974F0 b, int c, int *d);
#pragma code_seg(".text$004974F0")
R_004974F0 *__cdecl F_004974F0(R_004974F0 *r, It_004974F0 a, It_004974F0 b, int c)
{
	FUN_00497360(r, a, b, c, &c);
	return r;
}
#pragma code_seg()

