struct G178_A_004312C0 {
	char pad[0x48];
	unsigned m48;
	int m4C;
	int m50;
	int m54;
	int Get();
};
#pragma code_seg(".text$004312C0")
int G178_A_004312C0::Get()
{
	bool b = ((m48 >> 4) & 1) != 0;
	if (!b && m4C - m54 > 15)
		m54 = 0;
	return m54;
}
#pragma code_seg()
