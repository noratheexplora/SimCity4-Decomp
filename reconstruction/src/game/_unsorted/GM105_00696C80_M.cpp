struct G105_N_00696C80 { char pad[0x14]; int val; };
struct G105_M_00696C80 { G105_N_00696C80* head; void Find_00497520(G105_N_00696C80** out, const int* key); };
enum G105_E_00696C80 { DT_A, DT_B };
struct G105_BD_00696C80 {
	char pad[0x5c];
	G105_M_00696C80 map;
	int GetDeveloper(G105_E_00696C80 type);
};
#pragma code_seg(".text$00696C80")
int G105_BD_00696C80::GetDeveloper(G105_E_00696C80 type)
{
	G105_N_00696C80* it;
	int k = type;
	map.Find_00497520(&it, &k);
	if (it != map.head) return it->val;
	return 0;
}
#pragma code_seg()
