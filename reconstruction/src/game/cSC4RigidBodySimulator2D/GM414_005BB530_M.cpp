void *__cdecl RZAlloc_0090CF54(unsigned n);
struct E5BB530_005BB530 { int a, b, c; void Cp_004b03e0(const E5BB530_005BB530 *s); };
struct B5BB530_005BB530 { E5BB530_005BB530 s1, s2, s3; int d; };
struct S5BB530_005BB530 { int a; B5BB530_005BB530 b; };
struct N5BB530_005BB530 { int next; S5BB530_005BB530 s; };
#pragma code_seg(".text$005BB530")
N5BB530_005BB530 *__stdcall F_005BB530(const S5BB530_005BB530 *src)
{
	N5BB530_005BB530 *n = (N5BB530_005BB530 *)RZAlloc_0090CF54(0x30);
	S5BB530_005BB530 *p = &n->s;
	n->next = 0;
	if (p) {
		p->a = src->a;
		const B5BB530_005BB530 *ps = &src->b;
		B5BB530_005BB530 *pd = &p->b;
		pd->s1.Cp_004b03e0(&ps->s1);
		pd->s2.Cp_004b03e0(&ps->s2);
		pd->s3.Cp_004b03e0(&ps->s3);
		pd->d = ps->d;
	}
	return n;
}
#pragma code_seg()
