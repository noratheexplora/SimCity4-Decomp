struct It_005357F0 { int p; It_005357F0() {} It_005357F0(const It_005357F0 &o) { p = o.p; } };
struct R_005357F0 { int p; };
extern void __cdecl FUN_00534360(R_005357F0 *r, It_005357F0 a, It_005357F0 b, int c, int *d);
#pragma code_seg(".text$005357F0")
R_005357F0 *__cdecl F_005357F0(R_005357F0 *r, It_005357F0 a, It_005357F0 b, int c)
{
	FUN_00534360(r, a, b, c, &c);
	return r;
}
#pragma code_seg()
