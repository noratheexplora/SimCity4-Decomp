struct G58_005D4CC0 { char pad[0x2c]; float mx; float cur; void Set(float x); };
#pragma code_seg(".text$005D4CC0")
void G58_005D4CC0::Set(float x) { cur = x; if (x > mx) cur = mx; }
#pragma code_seg()
