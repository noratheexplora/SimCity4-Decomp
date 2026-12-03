struct E_005A6450 { char pad_005A6450[64]; void Copy_005EC750_005A6450(const E_005A6450 *s_005A6450); };
#pragma code_seg(".text$005A6450")
E_005A6450 *__cdecl G248_005A6450(E_005A6450 *d_005A6450, unsigned n_005A6450, const E_005A6450 *s_005A6450)
{
	E_005A6450 *r_005A6450 = d_005A6450;
	unsigned i_005A6450 = n_005A6450;
	for (; i_005A6450 > 0; --i_005A6450, ++r_005A6450)
		if (r_005A6450) r_005A6450->Copy_005EC750_005A6450(s_005A6450);
	return r_005A6450;
}
#pragma code_seg()
