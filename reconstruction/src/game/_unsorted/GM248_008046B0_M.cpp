struct E_008046B0 { char pad_008046B0[52]; void Copy_00802130_008046B0(const E_008046B0 *s_008046B0); };
#pragma code_seg(".text$008046B0")
E_008046B0 *__cdecl G248_008046B0(E_008046B0 *d_008046B0, unsigned n_008046B0, const E_008046B0 *s_008046B0)
{
	E_008046B0 *r_008046B0 = d_008046B0;
	unsigned i_008046B0 = n_008046B0;
	for (; i_008046B0 > 0; --i_008046B0, ++r_008046B0)
		if (r_008046B0) r_008046B0->Copy_00802130_008046B0(s_008046B0);
	return r_008046B0;
}
#pragma code_seg()
