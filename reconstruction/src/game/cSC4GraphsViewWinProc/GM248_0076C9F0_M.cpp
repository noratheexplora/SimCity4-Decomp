struct E_0076C9F0 { char pad_0076C9F0[48]; void Copy_0076BDF0_0076C9F0(const E_0076C9F0 *s_0076C9F0); };
#pragma code_seg(".text$0076C9F0")
E_0076C9F0 *__cdecl G248_0076C9F0(E_0076C9F0 *d_0076C9F0, unsigned n_0076C9F0, const E_0076C9F0 *s_0076C9F0)
{
	E_0076C9F0 *r_0076C9F0 = d_0076C9F0;
	unsigned i_0076C9F0 = n_0076C9F0;
	for (; i_0076C9F0 > 0; --i_0076C9F0, ++r_0076C9F0)
		if (r_0076C9F0) r_0076C9F0->Copy_0076BDF0_0076C9F0(s_0076C9F0);
	return r_0076C9F0;
}
#pragma code_seg()
