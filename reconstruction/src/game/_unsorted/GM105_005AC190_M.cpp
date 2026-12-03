struct G105_S_005AC190 { virtual void v0(); virtual void Stop(int a); };
struct G105_E_005AC190 {
	char pad[0x18];
	int busy;
	char pad2[0x278 - 0x1c];
	G105_S_005AC190* s;
	void Base_005b21e0(int a);
	void Stop(int a);
};
#pragma code_seg(".text$005AC190")
void G105_E_005AC190::Stop(int a)
{
	G105_S_005AC190* p = s; if (p && !busy) p->Stop(a);
	Base_005b21e0(a);
}
#pragma code_seg()
