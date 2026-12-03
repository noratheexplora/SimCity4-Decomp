struct cSC4ModelMaker { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Destroy(int d); int pad[2]; unsigned refs; void Shutdown4929f0(); unsigned Release(); };
#pragma code_seg(".text$00493EC0")
unsigned cSC4ModelMaker::Release()
{
	if (refs > 1)
		return --refs;
	Shutdown4929f0();
	Destroy(1);
	return 0;
}
#pragma code_seg()
