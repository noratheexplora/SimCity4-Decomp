struct G81N_00432960 { char pad[0x20]; int val; };
struct G81It_00432960 { G81N_00432960 *n; G81It_00432960() {} };
struct G81M_00432960 {
	G81N_00432960 *head;
	G81It_00432960 find(const int &k);
};
struct G81_00432960 {
	char pad[0x150]; G81M_00432960 m;
	int GetModelOffset(int k);
};
#pragma code_seg(".text$00432960")
int G81_00432960::GetModelOffset(int k){
	int kk = k;
	G81It_00432960 it = m.find(kk);
	if (it.n != m.head) return it.n->val;
	return -1;
}
#pragma code_seg()
