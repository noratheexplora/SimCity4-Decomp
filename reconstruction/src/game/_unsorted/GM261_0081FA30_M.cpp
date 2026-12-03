struct R16_0081FA30 { int a, b, c, d; };
#pragma pack(push,1)
struct C0081FA30_0081FA30 { char pad[0x22]; R16_0081FA30 r; bool Set(const R16_0081FA30* p); };
#pragma pack(pop)
#pragma code_seg(".text$0081FA30")
bool C0081FA30_0081FA30::Set(const R16_0081FA30* p) { r = *p; return true; }
#pragma code_seg()
