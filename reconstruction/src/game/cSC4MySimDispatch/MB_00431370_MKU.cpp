inline int G188R_00431370_00431370(float t)
{
	float m = (t - 0.5f) + 12582912.0f;
	int i = *(int *)&m + (int)0xb4c00000;
	int j = i + 1;
	if ((float)j == t)
		i = j;
	return i;
}
#pragma code_seg(".text$00431370")
void __cdecl G188_00431370_00431370(float x, float z, int *ox, int *oz)
{
	*ox = G188R_00431370_00431370(x * 0.0625f);
	*oz = G188R_00431370_00431370(z * 0.0625f);
}
#pragma code_seg()
