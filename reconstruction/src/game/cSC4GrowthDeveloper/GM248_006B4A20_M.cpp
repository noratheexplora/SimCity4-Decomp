struct E_006B4A20 { char pad_006B4A20[16]; void Copy_005F4430_006B4A20(const E_006B4A20 *s_006B4A20); };
#pragma code_seg(".text$006B4A20")
E_006B4A20 *__cdecl G248_006B4A20(E_006B4A20 *d_006B4A20, unsigned n_006B4A20, const E_006B4A20 *s_006B4A20)
{
	E_006B4A20 *r_006B4A20 = d_006B4A20;
	unsigned i_006B4A20 = n_006B4A20;
	for (; i_006B4A20 > 0; --i_006B4A20, ++r_006B4A20)
		if (r_006B4A20) r_006B4A20->Copy_005F4430_006B4A20(s_006B4A20);
	return r_006B4A20;
}
#pragma code_seg()
