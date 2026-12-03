struct E_007DE110 { char pad_007DE110[32]; void Copy_007DE030_007DE110(const E_007DE110 *s_007DE110); };
#pragma code_seg(".text$007DE110")
E_007DE110 *__cdecl G248_007DE110(E_007DE110 *d_007DE110, unsigned n_007DE110, const E_007DE110 *s_007DE110)
{
	E_007DE110 *r_007DE110 = d_007DE110;
	unsigned i_007DE110 = n_007DE110;
	for (; i_007DE110 > 0; --i_007DE110, ++r_007DE110)
		if (r_007DE110) r_007DE110->Copy_007DE030_007DE110(s_007DE110);
	return r_007DE110;
}
#pragma code_seg()
