extern const float DAT_00a81054;
struct G51X_004abcc0 { char pad[0x14c]; float f; int F(); };
#pragma code_seg(".text$004ABCC0")
int G51X_004abcc0::F() { return f > DAT_00a81054 ? 1 : 2; }
#pragma code_seg()
