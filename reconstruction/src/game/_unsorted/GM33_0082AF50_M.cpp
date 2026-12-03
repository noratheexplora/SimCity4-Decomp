struct G33Q { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Fr(int); };
struct G33R { int pad; unsigned Z(); };
#pragma code_seg(".text$0082AF50")
unsigned G33R::Z() { ((G33Q*)((char*)this - 0xc))->Fr(0x8010); return *(unsigned*)((char*)this + 4); }
#pragma code_seg()
