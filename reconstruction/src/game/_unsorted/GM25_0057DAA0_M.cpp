void *__cdecl operator new(unsigned int);
struct G25B0 { virtual void a(); int x; };
struct G25B1 { virtual void b(); };
struct G25T : G25B0, G25B1 { G25T(); char pad[0x30 - 12]; };
#pragma code_seg(".text$0057DAA0")
G25B1 *__cdecl G25F() { return new G25T; }
#pragma code_seg()
