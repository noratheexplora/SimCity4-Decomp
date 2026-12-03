struct R16_0082FD90 { int a, b, c, d; };
struct C0082FD90_0082FD90 { char pad[0x14]; R16_0082FD90 r; void Set(const R16_0082FD90* p); };
#pragma code_seg(".text$0082FD90")
void C0082FD90_0082FD90::Set(const R16_0082FD90* p) { r = *p; }
#pragma code_seg()
