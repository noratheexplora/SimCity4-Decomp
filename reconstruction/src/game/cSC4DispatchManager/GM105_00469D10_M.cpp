struct G105_N_00469D10 { G105_N_00469D10* next; int a; int b; int c; };
struct G105_L_00469D10 {
	G105_N_00469D10* head;
	bool empty() { return head->next == head; }
	int front() { return head->next->c; }
};
struct G105_D_00469D10 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void Revoke(int c);
	char pad[0x20 - 4];
	G105_L_00469D10 lst;
	bool RevokeAllDispatches(int unused);
};
#pragma code_seg(".text$00469D10")
bool G105_D_00469D10::RevokeAllDispatches(int unused)
{
	while (!lst.empty())
		Revoke(lst.front());
	return true;
}
#pragma code_seg()
