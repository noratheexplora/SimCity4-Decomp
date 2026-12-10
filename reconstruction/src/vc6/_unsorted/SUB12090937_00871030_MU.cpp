// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V_00871030 { char pad[6]; short link[4]; char pad2[0x24 - 0xe]; short grp; char pad3[0x80 - 0x26]; };
extern V_00871030 *g_b50ae4_00871030;
#pragma code_seg(".text$00871030")
extern "C" int MssDevFirst_00871030(int i)
{
	V_00871030 *t = g_b50ae4_00871030;
	V_00871030 *v = &t[i];
	if (v->grp != -1)
		i = v->grp;
	return i;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
