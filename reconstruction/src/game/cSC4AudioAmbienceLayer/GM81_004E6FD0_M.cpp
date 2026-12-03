struct G81R_004E6FD0 { virtual void Q(); virtual void AddRef(); virtual void Release(); };
extern G81R_004E6FD0 *DAT_00b21950;
extern G81R_004E6FD0 *DAT_00b21954;
void __cdecl G81F_004E6C10();
#pragma code_seg(".text$004E6FD0")
bool __cdecl G81F_004E6FD0(){
	G81F_004E6C10();
	if (DAT_00b21950) { G81R_004E6FD0 *t = DAT_00b21950; DAT_00b21950 = 0; t->Release(); }
	if (DAT_00b21954) { G81R_004E6FD0 *t = DAT_00b21954; DAT_00b21954 = 0; t->Release(); }
	return true;
}
#pragma code_seg()
