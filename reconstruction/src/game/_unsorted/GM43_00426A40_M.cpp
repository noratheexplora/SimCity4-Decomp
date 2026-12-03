struct G43Y { virtual bool v0(); virtual bool v1(); virtual bool v2(); virtual bool v3(); virtual bool v4(); virtual bool v5(); virtual bool v6(); virtual bool v7(); virtual bool v8(); };
struct G43Z { char pad[8]; int f8; char pad2[0x154-0xc]; G43Y *y; bool M(); };
#pragma code_seg(".text$00426A40")
bool G43Z::M() { if (f8) return y->v8(); return false; }
#pragma code_seg()
