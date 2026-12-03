void __cdecl RZSTLFree(void*);
struct G185B_0043B180 { void* p; ~G185B_0043B180() { if (p) RZSTLFree(p); } };
struct G185V_0043B180 { virtual void f(); G185B_0043B180 b; char pad[0xc]; ~G185V_0043B180() {} };
struct G185X_0043B180 { int pre; G185V_0043B180 a; G185V_0043B180 b; int tail; };
#pragma code_seg(".text$0043B180")
void __cdecl G185_DtorRng_0043B180(G185X_0043B180* f, G185X_0043B180* l) {
    for (; f != l; ++f) { f->b.~G185V_0043B180(); f->a.~G185V_0043B180(); }
}
#pragma code_seg()
