struct G99D_00649E60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void GetBox(float *mn, float *mx); };
struct G99E_00649E60 { void GetWorldBounds(float *b); };
#pragma code_seg(".text$00649E60")
void G99E_00649E60::GetWorldBounds(float *b) { ((G99D_00649E60*)((char*)this - 0x118))->GetBox(b, b + 3); }
#pragma code_seg()
