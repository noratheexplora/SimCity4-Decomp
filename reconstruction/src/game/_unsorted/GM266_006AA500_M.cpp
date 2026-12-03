struct N_006AA500 { char pad[0x14]; int val; };
struct T_006AA500 { N_006AA500*head; void find_00497520(N_006AA500**out, const int*k); };
struct C_006AA500 { char pad[0x4c]; T_006AA500 t; int f_006AA500(int k); };
#pragma code_seg(".text$006AA500")
int C_006AA500::f_006AA500(int k){ N_006AA500*it; t.find_00497520(&it, &k); if (it != t.head) return it->val; return 0; }
#pragma code_seg()
