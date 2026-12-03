extern const float DAT_00a81054;
extern const float DAT_00a81228;
struct G105_Node_00710320 { float v; char pad[2]; unsigned char id; char pad2[13]; G105_Node_00710320* next; };
struct G105_Sim_00710320 {
	char pad[0x7c];
	G105_Node_00710320*** tab;
	float GetCapacity(unsigned a, int b, int c);
};
#pragma code_seg(".text$00710320")
float G105_Sim_00710320::GetCapacity(unsigned a, int b, int c)
{
	G105_Node_00710320* n = ((G105_Node_00710320**)tab[b * 3])[c];
	for (; n; n = n->next)
		if (n->id == a) return DAT_00a81228 / n->v;
	return DAT_00a81054;
}
#pragma code_seg()
