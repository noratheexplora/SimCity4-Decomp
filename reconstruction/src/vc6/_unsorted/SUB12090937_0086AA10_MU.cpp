// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Sink_0086AA10 { int (*fn)(Sink_0086AA10 *s, int n, int a, int b, int c); };
struct Ent_0086AA10 { char pad[0xcc]; int src; char pd0[4]; Sink_0086AA10 *sink; char pd8[0xf8 - 0xd8]; int (*avail)(int src); char pfc[0x104 - 0xfc]; };
extern Ent_0086AA10 *g_b50900_0086AA10;
extern unsigned char g_b5093e_0086AA10;
extern short g_b50a80_0086AA10;
extern int g_b508f4, g_b508f8_0086AA10;
void FUN_008687d0_0086AA10(int i);
void FUN_0086e630_0086AA10();
#pragma code_seg(".text$0086AA10")
void FUN_0086aa10_0086AA10()
{
	for (int i = g_b5093e_0086AA10; i < g_b50a80_0086AA10; i++) {
		Ent_0086AA10 *e = &g_b50900_0086AA10[i];
		if (e->sink) {
			int left;
			do {
				left = e->avail(e->src);
				int n = left > 0x100 ? 0x100 : left;
				if (e->sink->fn(e->sink, n, g_b508f4, g_b508f8_0086AA10, 0) >= 0)
					FUN_0086e630_0086AA10();
				else {
					FUN_008687d0_0086AA10(i);
					break;
				}
				left -= 0x100;
			} while (left > 0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
