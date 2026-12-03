// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G71_C_0086BF20_0086BF20 { char a0; char dirty; char pad[0x12]; float g[15]; };
extern G71_C_0086BF20_0086BF20 *DAT_00b52a78_0086BF20;
#pragma code_seg(".text$0086BF20")
void __cdecl G71_0086BF20_0086BF20(int a, int b, float v)
{
	DAT_00b52a78_0086BF20[a].g[b] = v;
	DAT_00b52a78_0086BF20[a].dirty = 1;
}
#pragma code_seg()
