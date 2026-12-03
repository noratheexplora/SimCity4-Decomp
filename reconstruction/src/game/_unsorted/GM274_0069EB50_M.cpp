struct R274_0069EB50 { int pad[3]; int refs;
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Shutdown(); virtual void v5(); virtual void Destroy(int);
 int Release(); };
#pragma code_seg(".text$0069EB50")
int R274_0069EB50::Release()
{
	if (1 < refs) return --refs;
	Shutdown();
	Destroy(1);
	return 0;
}
#pragma code_seg()
