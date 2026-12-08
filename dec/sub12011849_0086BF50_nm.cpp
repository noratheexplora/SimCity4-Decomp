// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /G6 /MT /Zl
struct Voice_0086BF50 { char a0; char dirty; char pad[0x12]; float g[5]; float v[10]; };
extern Voice_0086BF50 *DAT_00b52a78;
extern unsigned char DAT_00b5288f[];
#pragma code_seg(".text$0086BF50")
void __cdecl FUN_0086bf50(int a, int b, float val)
{
	if (DAT_00b5288f[b] == 2)
		val *= 1.5f;
	DAT_00b52a78[a].v[b] = val;
	DAT_00b52a78[a].dirty = 1;
}
#pragma code_seg()
// submitted: wave7-b; model claude-opus-5-5
