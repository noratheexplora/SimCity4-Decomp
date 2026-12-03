//@@block 00693E80
void *__cdecl FUN_0090cf54(unsigned n);
struct G363E1 { int a[10]; void Ctor_00692e20(const G363E1 *s); };
struct G363E2 { int a[6]; void Ctor_00691450(const G363E2 *s); };
struct G363P { unsigned key; char pad[60]; };
struct G363Nd { char pad[0x10]; unsigned key; char body[60]; };
#pragma code_seg(".text$00693E80")
G363Nd *__stdcall FUN_00693E80(unsigned *p)
{
	G363Nd *n = (G363Nd *)FUN_0090cf54(80);
	unsigned *d = &n->key;
	if (d) {
		*d = *p;
		const char *se = (const char *)p + 8;
		char *de = (char *)d + 8;
		((G363E1 *)de)->Ctor_00692e20((const G363E1 *)se);
		((G363E2 *)(de + 40))->Ctor_00691450((const G363E2 *)(se + 40));
	}
	return n;
}
#pragma code_seg()




