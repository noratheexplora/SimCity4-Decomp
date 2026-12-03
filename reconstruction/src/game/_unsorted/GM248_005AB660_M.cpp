struct E_005AB660 { char pad_005AB660[108]; void Copy_005888A0_005AB660(const E_005AB660 *s_005AB660); };
#pragma code_seg(".text$005AB660")
E_005AB660 *__cdecl G248_005AB660(E_005AB660 *d_005AB660, unsigned n_005AB660, const E_005AB660 *s_005AB660)
{
	E_005AB660 *r_005AB660 = d_005AB660;
	unsigned i_005AB660 = n_005AB660;
	for (; i_005AB660 > 0; --i_005AB660, ++r_005AB660)
		if (r_005AB660) r_005AB660->Copy_005888A0_005AB660(s_005AB660);
	return r_005AB660;
}
#pragma code_seg()
