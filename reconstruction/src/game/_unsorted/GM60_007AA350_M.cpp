extern const float G60_C_00A81054;
extern const float G60_K_00A81228;
struct G60_007AA350 {
	char pad[0x14]; int w; int h; int q; float s;
	int M(float x, float y);
};
#pragma code_seg(".text$007AA350")
int G60_007AA350::M(float x, float y)
{
	if (x >= G60_C_00A81054 && y >= G60_C_00A81054) {
		float t = G60_K_00A81228 / s;
		if (x * t < w && y * t < h)
			return 1;
	}
	return 0;
}
#pragma code_seg()
