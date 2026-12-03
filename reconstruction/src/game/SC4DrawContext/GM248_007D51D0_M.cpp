struct E_007D51D0 { char pad_007D51D0[104]; void Copy_007D39C0_007D51D0(const E_007D51D0 *s_007D51D0); };
#pragma code_seg(".text$007D51D0")
E_007D51D0 *__cdecl G248_007D51D0(E_007D51D0 *d_007D51D0, unsigned n_007D51D0, const E_007D51D0 *s_007D51D0)
{
	E_007D51D0 *r_007D51D0 = d_007D51D0;
	unsigned i_007D51D0 = n_007D51D0;
	for (; i_007D51D0 > 0; --i_007D51D0, ++r_007D51D0)
		if (r_007D51D0) r_007D51D0->Copy_007D39C0_007D51D0(s_007D51D0);
	return r_007D51D0;
}
#pragma code_seg()
