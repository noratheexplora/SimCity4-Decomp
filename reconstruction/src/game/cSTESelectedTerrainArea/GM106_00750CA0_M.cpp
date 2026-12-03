struct G106L_00750CA0 { void Clear_008EBA60(); };
struct G106X_00750CA0 { char pad[0x43c]; unsigned char v; };
struct G106Y_00750CA0 { int pad[3]; G106X_00750CA0* o; };
struct G106S_00750CA0 {
	char pad[0x8c];
	char l1[0x14];
	char l2[0x14];
	void ClearCurrentSelections();
};
extern G106Y_00750CA0* DAT_00b43cc4;
extern unsigned char DAT_00b4bd8d;
void __cdecl G106_Upd_00750600(unsigned char v);
#pragma code_seg(".text$00750CA0")
void G106S_00750CA0::ClearCurrentSelections()
{
	((G106L_00750CA0*)l1)->Clear_008EBA60();
	((G106L_00750CA0*)l2)->Clear_008EBA60();
	unsigned char v = DAT_00b43cc4->o->v;
	if (v != DAT_00b4bd8d) G106_Upd_00750600(v);
}
#pragma code_seg()
