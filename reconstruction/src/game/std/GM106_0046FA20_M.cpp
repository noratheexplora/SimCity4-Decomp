struct G106N_0046FA20 { int color; G106N_0046FA20* parent; G106N_0046FA20* left; G106N_0046FA20* right; };
struct G106Tr_0046FA20 {
	G106N_0046FA20* head;
	int count;
	void Erase_0046F820(G106N_0046FA20* n);
};
extern bool DAT_00b21624;
extern int DAT_00b21628;
extern G106Tr_0046FA20 DAT_00b2162c;
#pragma code_seg(".text$0046FA20")
bool G106_StaticShutdown_0046FA20()
{
	if (DAT_00b21624) {
		DAT_00b21624 = false;
		DAT_00b21628 = 0;
		if (DAT_00b2162c.count != 0) {
			DAT_00b2162c.Erase_0046F820(DAT_00b2162c.head->parent);
			DAT_00b2162c.head->left = DAT_00b2162c.head;
			DAT_00b2162c.head->parent = 0;
			DAT_00b2162c.head->right = DAT_00b2162c.head;
			DAT_00b2162c.count = 0;
		}
	}
	return true;
}
#pragma code_seg()
