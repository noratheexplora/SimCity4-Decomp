struct G25S_004abb80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void f13(); };
struct G25A_004abb80 { char pad[0xd0]; void F(); };
#pragma code_seg(".text$004ABB80")
void G25A_004abb80::F() { ((G25S_004abb80*)((char*)this + 0xd0))->f13(); }
#pragma code_seg()
