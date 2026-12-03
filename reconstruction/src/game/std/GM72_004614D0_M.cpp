struct G72_E_004614D0 { int a, b, c; void Copy_00459E80(const G72_E_004614D0 *s); };
#pragma code_seg(".text$004614D0")
G72_E_004614D0 *__cdecl G72_004614D0(G72_E_004614D0 *d, unsigned n, const G72_E_004614D0 *s)
{
	G72_E_004614D0 *r = d;
	unsigned i = n;
	for (; i > 0; --i, ++r)
		if (r) r->Copy_00459E80(s);
	return r;
}
#pragma code_seg()
