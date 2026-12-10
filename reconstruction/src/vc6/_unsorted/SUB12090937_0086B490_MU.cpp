// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V_0086B490 { char pad[0x55]; unsigned char ctl[0x2b]; };
extern V_0086B490 *g_b50ae4_0086B490;
extern unsigned char g_b50a78_0086B490;
int FUN_0086c810_0086B490(int a);
int FUN_0086c310_0086B490(int dev, int *it);
void FUN_0086d840_0086B490(int b, int it);
void FUN_0086d800_0086B490(int it, int b);
#pragma code_seg(".text$0086B490")
int FUN_0086b490_0086B490(int a, int b, unsigned char c)
{
	if (!g_b50a78_0086B490)
		return -10;
	int dev = FUN_0086c810_0086B490(a);
	if (dev >= 0) {
		int it = -1;
		if (FUN_0086c310_0086B490(dev, &it)) {
			do {
				g_b50ae4_0086B490[it].ctl[b] = c;
				FUN_0086d840_0086B490(b, it);
				FUN_0086d800_0086B490(it, b);
			} while (FUN_0086c310_0086B490(dev, &it));
		}
	}
	return dev;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
