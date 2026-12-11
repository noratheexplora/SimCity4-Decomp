extern float g_tileScale_004599E0_004599E0;
inline int R_004599E0_004599E0(float t)
{
	float m = (t - 0.5f) + 12582912.0f;
	int i = *(int *)&m + (int)0xb4c00000;
	int j = i + 1;
	if ((float)j == t)
		i = j;
	return i;
}
#pragma code_seg(".text$004599E0")
void __stdcall F_004599E0_004599E0(float x, float z, int *ox, int *oz)
{
	int a = R_004599E0_004599E0(g_tileScale_004599E0_004599E0 * x);
	float t = g_tileScale_004599E0_004599E0 * z;
	*ox = a;
	*oz = R_004599E0_004599E0(t);
}
#pragma code_seg()
// submitted: c1-a; model opus
