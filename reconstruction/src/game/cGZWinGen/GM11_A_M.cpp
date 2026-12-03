struct G11A1 { bool f(int, int); };
struct G11A2 { char pad[0x79]; unsigned char g; unsigned GetFlags(); };
struct G11A3 { bool a; char p[3]; int b; bool Init(int); };
#pragma code_seg(".text$00505BE0")
bool G11A1::f(int, int) { return true; }
#pragma code_seg(".text$006C2030")
unsigned G11A2::GetFlags() { return g; }
#pragma code_seg(".text$0075C9E0")
bool G11A3::Init(int p) { b = p; a = true; return true; }
#pragma code_seg()
