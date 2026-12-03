struct G115D_00747D60 { int d[10]; };
struct G115N_00747D60 { char pad[0x4c]; G115D_00747D60 data; };
struct G115M_00747D60 {
	G115N_00747D60 *head;
	void Find_00497520(G115N_00747D60 **out, const unsigned *key);
};
extern G115M_00747D60 DAT_00b4bd58;
struct G115T_00747D60 {
	bool GetUIElementsForBrush(unsigned id, G115D_00747D60 *out);
};
#pragma code_seg(".text$00747D60")
bool G115T_00747D60::GetUIElementsForBrush(unsigned id, G115D_00747D60 *out)
{
	G115N_00747D60 *it;
	DAT_00b4bd58.Find_00497520(&it, &id);
	if (it == DAT_00b4bd58.head)
		return false;
	*out = it->data;
	return true;
}
#pragma code_seg()
