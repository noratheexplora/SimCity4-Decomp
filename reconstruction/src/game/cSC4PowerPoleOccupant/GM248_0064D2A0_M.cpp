struct E_0064D2A0 { char pad_0064D2A0[44]; void Copy_0064CFA0_0064D2A0(const E_0064D2A0 *s_0064D2A0); };
#pragma code_seg(".text$0064D2A0")
E_0064D2A0 *__cdecl G248_0064D2A0(E_0064D2A0 *d_0064D2A0, unsigned n_0064D2A0, const E_0064D2A0 *s_0064D2A0)
{
	E_0064D2A0 *r_0064D2A0 = d_0064D2A0;
	unsigned i_0064D2A0 = n_0064D2A0;
	for (; i_0064D2A0 > 0; --i_0064D2A0, ++r_0064D2A0)
		if (r_0064D2A0) r_0064D2A0->Copy_0064CFA0_0064D2A0(s_0064D2A0);
	return r_0064D2A0;
}
#pragma code_seg()
