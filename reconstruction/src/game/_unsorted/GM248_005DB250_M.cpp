struct E_005DB250 { char pad_005DB250[20]; void Copy_005DB110_005DB250(const E_005DB250 *s_005DB250); };
#pragma code_seg(".text$005DB250")
E_005DB250 *__cdecl G248_005DB250(E_005DB250 *d_005DB250, unsigned n_005DB250, const E_005DB250 *s_005DB250)
{
	E_005DB250 *r_005DB250 = d_005DB250;
	unsigned i_005DB250 = n_005DB250;
	for (; i_005DB250 > 0; --i_005DB250, ++r_005DB250)
		if (r_005DB250) r_005DB250->Copy_005DB110_005DB250(s_005DB250);
	return r_005DB250;
}
#pragma code_seg()
