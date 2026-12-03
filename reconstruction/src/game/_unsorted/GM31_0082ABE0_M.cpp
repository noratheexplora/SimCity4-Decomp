struct G31Obj { char pad[0xa8]; float f; };
struct G31P { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(int); };
struct G31Y { int pad[4]; G31Obj *o; float F518310(); void F82ABE0(); };
extern const float DAT_00a81054;
#pragma code_seg()
#pragma code_seg(".text$0082ABE0")
void G31Y::F82ABE0() { ((G31P*)((char*)this - 0xc))->v7(0x8010); }
#pragma code_seg()
