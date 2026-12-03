struct G210E_0067BB20 { char b[0x1c]; };
double __cdecl FUN_0067ba40(char** s);
void __cdecl FUN_0067a250(G210E_0067BB20* e, const char* msg);
extern "C" __declspec(noreturn) void __stdcall __CxxThrowException(void*, void*);
extern char DAT_00b024f4[];
#pragma code_seg(".text$0067BB20")
double __cdecl FUN_0067bb20(char* s, char** end) {
	G210E_0067BB20 ex;
	if (!*s) {
		FUN_0067a250(&ex, "empty expression");
		__CxxThrowException(&ex, DAT_00b024f4);
	}
	double d = FUN_0067ba40(&s);
	if (*s) {
		FUN_0067a250(&ex, "Garbage at end of expression");
		__CxxThrowException(&ex, DAT_00b024f4);
	}
	if (end) *end = s;
	return d;
}
#pragma code_seg()
