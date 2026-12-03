struct G28V { int a, b, c; };
struct G28A { char pad[0x60]; int a, b, c; bool Set(const G28V *v); };
#pragma code_seg(".text$005E2C90")
bool G28A::Set(const G28V *v) { a = v->a; b = v->b; c = v->c; return true; }
#pragma code_seg()
