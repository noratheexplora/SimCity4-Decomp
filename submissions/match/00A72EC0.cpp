// Static initialiser of a 4x4 basis matrix: the file-static fill value first, then the
// coefficient table stored transposed. (Class, member and data names are inferred.)
struct cMatrix4
{
	float m[4][4];

	__forceinline void Fill(float value)
	{
		for (int i = 0; i <= 3; i++)
		{
			m[i][0] = value;
			m[i][1] = value;
			m[i][2] = value;
			m[i][3] = value;
		}
	}
	__forceinline void SetTransposed(const float *values)
	{
		for (int i = 0; i <= 3; i++)
			for (int j = 0; j <= 3; j++)
				m[j][i] = *values++;
	}
};

extern float g_fill_00B22D70;
extern cMatrix4 g_basis_00B22D78;
extern const float g_coefficients_00B0A5E0[16];

#pragma code_seg(".text$00A72EC0")
void InitBasis_00A72EC0()
{
	g_basis_00B22D78.Fill(g_fill_00B22D70);
	g_basis_00B22D78.SetTransposed(g_coefficients_00B0A5E0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
