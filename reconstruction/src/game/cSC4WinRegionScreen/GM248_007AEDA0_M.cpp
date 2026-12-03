struct E_007AEDA0 { char pad_007AEDA0[128]; void Copy_007AE7B0_007AEDA0(const E_007AEDA0 *s_007AEDA0); };
#pragma code_seg(".text$007AEDA0")
E_007AEDA0 *__cdecl G248_007AEDA0(E_007AEDA0 *d_007AEDA0, unsigned n_007AEDA0, const E_007AEDA0 *s_007AEDA0)
{
	E_007AEDA0 *r_007AEDA0 = d_007AEDA0;
	unsigned i_007AEDA0 = n_007AEDA0;
	for (; i_007AEDA0 > 0; --i_007AEDA0, ++r_007AEDA0)
		if (r_007AEDA0) r_007AEDA0->Copy_007AE7B0_007AEDA0(s_007AEDA0);
	return r_007AEDA0;
}
#pragma code_seg()
