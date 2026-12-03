struct C_0045EED0 { char pad[0x38]; int *tab;
 long long get_0045EED0(int i, int j); };
#pragma code_seg(".text$0045EED0")
long long C_0045EED0::get_0045EED0(int i, int j) { return ((long long*)tab[i*3])[j]; }
#pragma code_seg()
