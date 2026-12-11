// flags: icl
extern "C" double cos(double);
extern float g_c1, g_c2, g_c3, g_c4;
extern float g_tab[8][8];
#define PI 3.14159265f
#pragma code_seg(".text$00A3E040")
void lib_A3E040()
{
	int i, j;
	double ci;
	float u;
	g_c1 = cos(PI / 4);
	g_c3 = cos(PI / 8) - cos(3 * PI / 8);
	g_c4 = cos(PI / 8) + cos(3 * PI / 8);
	g_c2 = cos(3 * PI / 8);
	for (i = 0; i < 8; i++) {
		ci = cos(i * (double)(PI / 16)) * 4.0;
		for (j = 0; j < 8; j++) {
			if (i == 0)
				u = 0.35355338f;
			else
				u = 1.0f / ci;
			if (j == 0)
				g_tab[i][j] = u * 0.35355338f;
			else
				g_tab[i][j] = u / (cos(j * (double)(PI / 16)) * 4.0);
		}
	}
}
#pragma code_seg()
// submitted: m4-a; model opus
// improves: 00A3E040
