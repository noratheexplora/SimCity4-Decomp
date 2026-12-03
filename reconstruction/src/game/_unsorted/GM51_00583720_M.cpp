void __cdecl gzFree90cf63(void* p);
struct G51B_00583720 { void D(); };
struct G51X_00583720 { char pad[0xc]; void* a; char pad2[0x24]; void* b; void F(); };
#pragma code_seg(".text$00583720")
void G51X_00583720::F() { if (b) gzFree90cf63(b); if (a) gzFree90cf63(a); ((G51B_00583720*)this)->D(); }
#pragma code_seg()
