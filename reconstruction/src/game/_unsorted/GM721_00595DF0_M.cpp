//@@block 00595DF0
extern "C" void* __cdecl FUN_005e55e0(unsigned);
extern const char* DAT_00b0a398; extern const char* DAT_00b0a39c; extern const char* DAT_00b0a3a0;
extern const char* DAT_00b0a3a4; extern const char* DAT_00b0a3a8; extern const char* DAT_00b0a3ac;
extern const char* DAT_00b0a3b0; extern const char* DAT_00b0a3b4; extern const char* DAT_00b0a3b8;
extern const char* DAT_00b0a3bc; extern const char* DAT_00b0a3c0;
extern char PTR_FUN_00a9fc28[]; extern char PTR_FUN_00a9fc18[]; extern char PTR_FUN_00a9fc08[];
extern char PTR_FUN_00a9fbf8[]; extern char PTR_FUN_00a9fbe8[]; extern char PTR_FUN_00a9fbd8[];
extern char PTR_FUN_00a9fbc8[];
struct BC {
	void FUN_00676b80(const char*, void*);
	void FUN_00595df0();
};
#define REG(g, vt) { void* p = FUN_005e55e0(4); void* c; if (p != 0) { *(void**)p = vt; c = p; } else c = 0; FUN_00676b80(g, c); }
#pragma code_seg(".text$00595DF0")
void BC::FUN_00595df0()
{
	REG(DAT_00b0a398, PTR_FUN_00a9fc28)
	REG(DAT_00b0a3a0, PTR_FUN_00a9fc28)
	REG(DAT_00b0a39c, PTR_FUN_00a9fc28)
	REG(DAT_00b0a3a4, PTR_FUN_00a9fc28)
	REG(DAT_00b0a3a8, PTR_FUN_00a9fc18)
	REG(DAT_00b0a3ac, PTR_FUN_00a9fc18)
	REG(DAT_00b0a3b0, PTR_FUN_00a9fc08)
	REG(DAT_00b0a3b8, PTR_FUN_00a9fbf8)
	REG(DAT_00b0a3b4, PTR_FUN_00a9fbe8)
	REG(DAT_00b0a3bc, PTR_FUN_00a9fbd8)
	REG(DAT_00b0a3c0, PTR_FUN_00a9fbc8)
}
#pragma code_seg()
