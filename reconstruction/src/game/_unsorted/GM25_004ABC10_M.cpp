struct G25S_004abc10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void f13(); };
struct G25A_004abc10 { char pad[0x120]; void F(); };
#pragma code_seg(".text$004ABC10")
void G25A_004abc10::F() { ((G25S_004abc10*)((char*)this + 0x120))->f13(); }
#pragma code_seg()
