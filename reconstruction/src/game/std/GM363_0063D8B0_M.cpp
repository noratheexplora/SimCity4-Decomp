void *__cdecl FUN_0090cf54(unsigned n);
struct G363E1_0063D8B0 { int a,b,c; void Ctor_0063c150(const G363E1_0063D8B0 *s); };
struct G363E2_0063D8B0 { int a,b,c; void Ctor_00464760(const G363E2_0063D8B0 *s); };
struct G363P_0063D8B0 { unsigned key; char pad[24]; };
struct G363Nd_0063D8B0 { char pad[0x10]; unsigned key; char body[24]; };
#pragma code_seg(".text$0063D8B0")
G363Nd_0063D8B0 *__stdcall FUN_0063D8B0(unsigned *p)
{
	G363Nd_0063D8B0 *n = (G363Nd_0063D8B0 *)FUN_0090cf54(44);
	unsigned *d = &n->key;
	if (d) {
		*d = *p;
		const char *se = (const char *)p + 4;
		char *de = (char *)d + 4;
		((G363E1_0063D8B0 *)de)->Ctor_0063c150((const G363E1_0063D8B0 *)se);
		((G363E2_0063D8B0 *)(de + 12))->Ctor_00464760((const G363E2_0063D8B0 *)(se + 12));
	}
	return n;
}
#pragma code_seg()
