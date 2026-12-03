//@@block 004C5180
struct G115S_004C5180 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual struct R115_004C5180 Get(int k); };
struct R115_004C5180 { float v; };
extern G115S_004C5180 *DAT_00b43d78;
bool __cdecl G115F_004C3CA0(int a, int b, float c);
#pragma code_seg(".text$004C5180")
bool G115_004C5180(int a, int b, bool c, int d)
{
	if (c) {
		float v = DAT_00b43d78->Get(d).v;
		return G115F_004C3CA0(a, b, v);
	}
	return 1;
}
#pragma code_seg()






