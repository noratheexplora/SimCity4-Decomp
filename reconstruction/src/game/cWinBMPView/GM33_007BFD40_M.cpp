struct G33S { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int Fr(int); };
struct G33M { int Z(); };
#pragma code_seg(".text$007BFD40")
int G33M::Z() { return ((G33S*)((char*)this + 0xd8))->Fr(0); }
#pragma code_seg()
