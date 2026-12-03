struct E_0058B300 { char pad_0058B300[56]; void Copy_0058A8C0_0058B300(const E_0058B300 *s_0058B300); };
#pragma code_seg(".text$0058B300")
E_0058B300 *__cdecl G248_0058B300(E_0058B300 *d_0058B300, unsigned n_0058B300, const E_0058B300 *s_0058B300)
{
	E_0058B300 *r_0058B300 = d_0058B300;
	unsigned i_0058B300 = n_0058B300;
	for (; i_0058B300 > 0; --i_0058B300, ++r_0058B300)
		if (r_0058B300) r_0058B300->Copy_0058A8C0_0058B300(s_0058B300);
	return r_0058B300;
}
#pragma code_seg()
