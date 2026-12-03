struct G193T_006BD810 { float FUN_005f4250(float x); };
struct G193_006BD810 {
	char pad[0x60];
	float f60, f64, f68;
	int i6c;
	char pad2[0x84 - 0x70];
	G193T_006BD810 *t84;
	char pad3[0x98 - 0x88];
	float f98;
	unsigned char Lookup(float x);
};
#pragma code_seg(".text$006BD810")
unsigned char G193_006BD810::Lookup(float x)
{
	if (x < f98) return 0;
	float v;
	if (x < f60)
		v = (x - f98) / f64 * 50.0f;
	else
		v = (float)(i6c - 50) / f68 * (x - f60) + 50.0f;
	int n = (int)v;
	return (int)t84->FUN_005f4250((float)n);
}
#pragma code_seg()
