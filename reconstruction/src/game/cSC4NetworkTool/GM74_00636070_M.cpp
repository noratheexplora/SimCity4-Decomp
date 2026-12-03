struct G74P_Node_00636070 { G74P_Node_00636070* next; unsigned key; };
struct G74P_Vec_00636070 {
	G74P_Node_00636070** begin;
	G74P_Node_00636070** end;
	unsigned size() const { return end - begin; }
	G74P_Node_00636070*& at(unsigned i) { return begin[i]; }
};
struct G74P_Tool_00636070 {
	char pad[0xa8];
	G74P_Vec_00636070 b;
	bool IsCellBeingSmoothed(unsigned x, unsigned y);
};
#pragma code_seg(".text$00636070")
bool G74P_Tool_00636070::IsCellBeingSmoothed(unsigned x, unsigned y)
{
	unsigned key = (y << 16) + x;
	unsigned i = key % b.size(); G74P_Node_00636070* n = b.at(i);
	while (n && n->key != key) n = n->next;
	return n != 0;
}
#pragma code_seg()
