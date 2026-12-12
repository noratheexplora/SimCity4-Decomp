// flags: icl
extern double lib_k_BBD730, lib_k_BBD738, lib_k_BBD740, lib_k_BBD748, lib_k_BBD750, lib_k_BBD758_00A1F770;
extern double lib_k_BBD760, lib_k_BBD768, lib_k_BBD770, lib_k_BBD778, lib_k_BBD780_00A1F770;
#pragma code_seg(".text$00A1F770")
void lib_A1F770_00A1F770(float *y, float *u, float *v, float r, float g, float b)
{
	*y = lib_k_BBD778 * r + lib_k_BBD780_00A1F770 + lib_k_BBD770 * g + lib_k_BBD768 * b;
	*u = lib_k_BBD758_00A1F770 * r + lib_k_BBD760 + lib_k_BBD750 * g + lib_k_BBD748 * b;
	*v = lib_k_BBD740 * r + lib_k_BBD760 + lib_k_BBD738 * g + lib_k_BBD730 * b;
}
#pragma code_seg()
// submitted: n1-a; model opus
