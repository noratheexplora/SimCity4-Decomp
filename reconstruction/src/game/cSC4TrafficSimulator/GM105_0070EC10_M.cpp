struct G105_PF_0070EC10 { void FindPath_00725170(int a, int b, int c, int d, int* e, int f, int g); };
struct G105_T_0070EC10 {
	char pad[0x108];
	G105_PF_0070EC10* pf;
	void GetWaterRoute(int a, int b, int c, int d, int e);
};
#pragma code_seg(".text$0070EC10")
void G105_T_0070EC10::GetWaterRoute(int a, int b, int c, int d, int e)
{
	pf->FindPath_00725170(a, b, c, d, &e, e, 0);
}
#pragma code_seg()
