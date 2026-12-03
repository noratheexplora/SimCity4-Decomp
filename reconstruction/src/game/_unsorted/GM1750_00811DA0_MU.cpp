struct S { virtual void d0_00811DA0(); virtual void d1_00811DA0(); virtual void d2_00811DA0(); virtual void d3_00811DA0(); virtual void d4_00811DA0(); virtual void d5_00811DA0(); virtual void d6_00811DA0(); virtual void d7_00811DA0(); virtual void d8_00811DA0(); virtual void d9_00811DA0(); virtual void d10_00811DA0(); virtual void d11_00811DA0(); virtual void d12_00811DA0(); virtual void d13_00811DA0(); virtual void d14_00811DA0(); virtual void d15(); virtual void d16(); virtual void d17_00811DA0(); virtual void d18_00811DA0(); virtual void d19_00811DA0(); virtual void d20_00811DA0(); virtual void d21_00811DA0(); virtual void d22_00811DA0(); virtual void d23_00811DA0(); virtual void d24_00811DA0(); virtual void d25_00811DA0(); virtual void d26_00811DA0(); virtual void d27_00811DA0(); virtual void d28_00811DA0(); virtual void d29_00811DA0(); virtual void d30_00811DA0(); virtual void d31_00811DA0(); virtual void d32_00811DA0(); virtual void d33_00811DA0(); virtual void d34_00811DA0(); virtual void d35_00811DA0(); virtual void d36_00811DA0(); virtual void d37_00811DA0(); virtual void d38_00811DA0(); virtual void d39_00811DA0(); virtual void d40_00811DA0(); virtual void d41_00811DA0(); virtual void d42_00811DA0(); virtual void d43_00811DA0(); virtual void d44_00811DA0(); virtual void d45_00811DA0(); virtual void d46_00811DA0(); virtual void d47_00811DA0(); virtual void d48_00811DA0(); virtual void d49_00811DA0(); virtual void d50_00811DA0(); virtual void d51_00811DA0(); virtual void d52_00811DA0(); virtual void d53_00811DA0(); virtual void d54_00811DA0(); virtual void d55_00811DA0(); virtual void d56_00811DA0(); virtual void d57_00811DA0(); virtual void d58_00811DA0(); virtual void d59_00811DA0(); virtual void d60_00811DA0(); virtual void d61_00811DA0(); virtual void d62_00811DA0(); virtual void d63_00811DA0(); virtual void d64_00811DA0(); virtual void d65_00811DA0(); virtual void d66_00811DA0(); virtual bool W(int p, int* n, int z); };
#pragma code_seg(".text$00811DA0")
bool __stdcall FUN_00811da0_00811DA0(S* s, int p, int n)
{
	int q = p;
	while (n > 0) {
		int k = n > 0x200 ? 0x200 : n;
		int c = k;
		if (!s->W(q, &c, 0) || c != k) return false;
		n -= c;
		q += c;
	}
	return true;
}
#pragma code_seg()
