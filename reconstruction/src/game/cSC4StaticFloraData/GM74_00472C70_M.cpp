struct G74R_Ref_00472C70 { virtual void v0(); virtual void v1(); virtual void Release(); };
void __cdecl G74R_Free_0090CF63(void* p);
void __cdecl G74R_Dtor_005E5620(void* p);
struct G74R_Flora_00472C70 {
	char pad[0x154];
	void* buf;
	char pad2[0x168 - 0x154 - 4];
	G74R_Ref_00472C70* ref; int pad3;
	int refs;
	int Release();
};
#pragma code_seg(".text$00472C70")
int G74R_Flora_00472C70::Release()
{
	if (refs > 1) return --refs;
	if (ref) {
		G74R_Ref_00472C70* r = ref;
		ref = 0;
		r->Release();
	}
	if (ref) ref->Release();
	if (buf) G74R_Free_0090CF63(buf);
	G74R_Dtor_005E5620(this);
	return 0;
}
#pragma code_seg()
