struct S331_007D01F0 { int a[3]; void Copy(const S331_007D01F0 *s); };
struct E331_007D01F0 { int x; S331_007D01F0 y; };
#pragma code_seg(".text$007D01F0")
E331_007D01F0 *__cdecl G331(E331_007D01F0 *d, unsigned n, const E331_007D01F0 *s)
{
	E331_007D01F0 *r = d;
	unsigned i = n;
	for (; i > 0; --i, ++r)
		if (r) { r->x = s->x; r->y.Copy(&s->y); }
	return r;
}
#pragma code_seg()
