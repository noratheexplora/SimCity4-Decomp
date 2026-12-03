void *__cdecl operator new(unsigned int);
struct G28P { virtual void a(); int x; };
struct G28S { virtual void b(); int y; int z; int w; };
struct G28T00658370 : G28P, G28S { G28T00658370(); };
#pragma code_seg(".text$00658370")
G28S *__cdecl G28F00658370() { return new G28T00658370; }
#pragma code_seg()
