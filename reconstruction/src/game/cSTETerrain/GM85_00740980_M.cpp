struct G85V_00740980 { char pad[0x22]; unsigned short flags; };
struct G85_00740980 {
	char pad[0x5c]; unsigned count; char p2[0xc]; G85V_00740980 *v;
	void M(unsigned mask);
};
#pragma code_seg(".text$00740980")
void G85_00740980::M(unsigned mask)
{
	unsigned nm = ~mask;
	for (unsigned i = 0; i < count; i++)
		v[i].flags &= nm;
}
#pragma code_seg()
