struct G74M_Win_0041D530 {
	virtual void v0(); virtual void v1();
	virtual void Release();
	virtual void v3(); virtual void v4(); virtual void v5();
	virtual void Shut(int a);
	virtual void Detach(int a);
};
struct G74M_Mgr_0041D530 {
	char pad[0x1c];
	G74M_Win_0041D530* owners[7];
	G74M_Win_0041D530* wins[7];
	void RemoveAll();
};
#pragma code_seg(".text$0041D530")
void G74M_Mgr_0041D530::RemoveAll()
{
	for (int i = 0; i < 7; i++) {
		if (wins[i]) {
			if (owners[i]) owners[i]->Detach(0);
			wins[i]->Shut(0);
			if (wins[i]) {
				G74M_Win_0041D530* w = wins[i];
				wins[i] = 0;
				w->Release();
			}
		}
	}
}
#pragma code_seg()
