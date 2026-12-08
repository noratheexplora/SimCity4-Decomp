struct M { void f578390(); };
void __stdcall F9a88c4(char *);
struct S { int a; M m; S *Init(); };
#pragma code_seg(".text$00894144")
S *S::Init() { char t; F9a88c4(&t); m.f578390(); return this; }
#pragma code_seg()
