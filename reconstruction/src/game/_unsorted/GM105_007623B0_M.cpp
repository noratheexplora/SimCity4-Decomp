struct G105_N_007623B0 { G105_N_007623B0* next; char pad[0x14]; int v; };
struct G105_L_007623B0 {
	G105_N_007623B0* head;
	bool empty() { return head->next == head; }
	int front() { return head->next->v; }
};
struct G105_W_007623B0 {
	char pad[0x4c];
	G105_L_007623B0 lst;
	bool GetMeanWaveOrientation(int* out);
};
#pragma code_seg(".text$007623B0")
bool G105_W_007623B0::GetMeanWaveOrientation(int* out)
{
	if (lst.empty()) return false;
	*out = lst.front();
	return true;
}
#pragma code_seg()
