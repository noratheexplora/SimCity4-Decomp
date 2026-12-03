struct G40Z { void F(int v); };
struct G40Y { char pad[0x20]; G40Z f; int M(int v); };
#pragma code_seg(".text$005FD820")
int G40Y::M(int v) { f.F(v); return v; }
#pragma code_seg()
