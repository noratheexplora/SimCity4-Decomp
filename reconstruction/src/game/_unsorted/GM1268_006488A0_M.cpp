//@@block 006488A0
struct G210V_006488A0 { int a, b, c;
    G210V_006488A0(const G210V_006488A0 &o) : a(o.a), b(o.b), c(o.c) {} };
extern G210V_006488A0 DAT_00b0be88[];
struct G210_006488A0 {
	char pad[0x270];
	int idx;
	G210V_006488A0 GetTint();
};
#pragma code_seg(".text$006488A0")
G210V_006488A0 G210_006488A0::GetTint()
{
    return DAT_00b0be88[idx];
}
#pragma code_seg()






