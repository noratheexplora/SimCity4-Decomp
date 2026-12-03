struct G210El_00676170 { int a; const char* s; int c, d, e; };
struct G210W_00676170 { char pad[0x18]; const char* s; };
struct G210Vec_00676170 { G210El_00676170* b; G210El_00676170* e; };
struct G210E_00676170 { char b[0x1c]; };
struct G210O_00676170 { int p[3]; int ver; };
void __cdecl FUN_0067a250(G210E_00676170* e, const char* msg);
int __cdecl FUN_009ef84a(const char* s);
extern "C" __declspec(noreturn) void __stdcall __CxxThrowException(void*, void*);
extern char DAT_00b024f4[];
#pragma code_seg(".text$00676170")
struct G210_00676170 {
	static void __stdcall Parse(G210Vec_00676170* v, G210O_00676170* o);
};
void __stdcall G210_00676170::Parse(G210Vec_00676170* v, G210O_00676170* o) {
	G210E_00676170 ex;
	G210El_00676170* p = v->b;
	if (v->e - (G210El_00676170*)p != 2) {
		FUN_0067a250(&ex, "wrong number of arguments");
		__CxxThrowException(&ex, DAT_00b024f4);
	}
	p = (G210El_00676170*)p[1].s;
	o->ver = FUN_009ef84a((const char*)p);
}
#pragma code_seg()
