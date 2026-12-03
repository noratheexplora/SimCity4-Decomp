void *operator new(unsigned);
struct G27A { virtual void a0(); int q; };
struct G27B { virtual void b0(); };
struct G27C : G27A, G27B { char d[0x38 - 12]; G27C(); };
G27B *f();
#pragma code_seg(".text$0057D000")
G27B *f() { return new G27C; }
#pragma code_seg()
