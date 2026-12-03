struct V3 { int x, y, z; };
struct K { char pad[0x2c]; int a, b, c; bool Set(const V3* v); };
#pragma code_seg(".text$0080CA30")
bool K::Set(const V3* v) { a = v->x; b = v->y; c = v->z; return true; }
#pragma code_seg()
