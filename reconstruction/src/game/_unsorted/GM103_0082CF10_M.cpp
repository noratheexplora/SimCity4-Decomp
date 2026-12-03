struct G103S_0082CF10;
void __cdecl G103S_Del_005E5620(void *p);
struct G103S_0082CF10 {
	char pad[0xc4];
	int rc;
	void Shut_0082CA40();
	int Release();
};
#pragma code_seg(".text$0082CF10")
int G103S_0082CF10::Release()
{
	int n = --rc;
	if (n == 0) {
		Shut_0082CA40();
		G103S_Del_005E5620(this);
	}
	return n;
}
#pragma code_seg()
