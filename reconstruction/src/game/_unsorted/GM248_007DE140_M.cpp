struct E_007DE140 { char pad_007DE140[40]; void Copy_007DE0A0_007DE140(const E_007DE140 *s_007DE140); };
#pragma code_seg(".text$007DE140")
E_007DE140 *__cdecl G248_007DE140(E_007DE140 *d_007DE140, unsigned n_007DE140, const E_007DE140 *s_007DE140)
{
	E_007DE140 *r_007DE140 = d_007DE140;
	unsigned i_007DE140 = n_007DE140;
	for (; i_007DE140 > 0; --i_007DE140, ++r_007DE140)
		if (r_007DE140) r_007DE140->Copy_007DE0A0_007DE140(s_007DE140);
	return r_007DE140;
}
#pragma code_seg()
