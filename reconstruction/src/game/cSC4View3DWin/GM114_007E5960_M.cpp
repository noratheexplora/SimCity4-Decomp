typedef unsigned int u32;
struct G114N_007E5960 {
	char pad[0x324]; int level;
	bool M(u32 a, u32 b);
};
#pragma code_seg(".text$007E5960")
bool G114N_007E5960::M(u32 a, u32 b)
{
	int l = level;
	int want = 1;
	if (a == 0x4a2b2467) {
		switch (b) {
		case 0x299237bf: want = 2; break;
		case 0x2992f72c: want = 3; break;
		}
	}
	return want != l;
}
#pragma code_seg()
