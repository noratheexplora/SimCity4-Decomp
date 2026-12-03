struct G29V { int x, y, z; };
struct G29C { char pad[0x4c]; int a, b, c; bool Set(const G29V *v); };
#pragma code_seg(".text$005D6400")
bool G29C::Set(const G29V *v) { a = v->x; b = v->y; c = v->z; return true; }
#pragma code_seg()
