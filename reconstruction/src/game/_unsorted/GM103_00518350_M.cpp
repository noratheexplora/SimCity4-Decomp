extern const float DAT_00a81054;
struct G103M_00518350 {
	char pad[0x50];
	float f50, f54;
	char pad2[0x30];
	unsigned d88, d8c;
	int IsExpired();
};
#pragma code_seg(".text$00518350")
int G103M_00518350::IsExpired()
{
	if (f54 > DAT_00a81054) {
		if (f50 >= f54)
			return 1;
	}
	if (d8c > 0)
		return d88 >= d8c;
	return 0;
}
#pragma code_seg()
