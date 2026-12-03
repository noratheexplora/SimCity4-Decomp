void *__cdecl operator new(unsigned int);
struct G31A00793D20 { virtual void a(); char pad[0xd4]; };
struct G31B00793D20 { virtual void b(); char pad[0xc]; };
struct G31T00793D20 : G31A00793D20, G31B00793D20 { G31T00793D20(); char pad2[0]; };
#pragma code_seg(".text$00793D20")
G31B00793D20 *__cdecl F00793D20() { return new G31T00793D20; }
#pragma code_seg()
