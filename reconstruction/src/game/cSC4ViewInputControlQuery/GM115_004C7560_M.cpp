struct G115S_004C7560 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); 
 virtual void Get(int k, void *p, int z); };
extern G115S_004C7560 *DAT_00b43d98;
bool __cdecl G115F_004C6D50(int a, int b, __int64 c);
#pragma code_seg(".text$004C7560")
bool G115_004C7560(int a, int b, int c, int d)
{
	if ((char)c) {
		DAT_00b43d98->Get(d, &c, 0);
		return G115F_004C6D50(a, b, c);
	}
	return 1;
}
#pragma code_seg()
