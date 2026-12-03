typedef unsigned int u32;
struct cWinProcRC
{
	virtual u32 s0(); virtual u32 s1(); virtual u32 s2(); virtual u32 s3(); virtual u32 s4();
	virtual void Destroy(int flags);
	u32 refs;
	u32 Release();
};
#pragma code_seg(".text$00769400")
u32 cWinProcRC::Release()
{
	if (refs > 1) return --refs;
	Destroy(1);
	return 0;
}
#pragma code_seg()
