struct G72_P_00426EC0 { void M_00426DF0(unsigned id); };
struct G72_00426EC0 {
	char pad[8]; int mode; char pad2[0x5b-0xc]; char flag;
	void M();
};
#pragma code_seg(".text$00426EC0")
void G72_00426EC0::M()
{
	if (mode == 2)
		((G72_P_00426EC0*)((char*)this - 0xb8))->M_00426DF0(flag ? 0x6a5fc4f2u : 0x4a5fc52au);
}
#pragma code_seg()
