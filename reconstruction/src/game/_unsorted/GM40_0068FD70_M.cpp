struct G40S { char pad[0x70]; float f; char r[0x7c]; void M(int i, float v); };
#pragma code_seg(".text$0068FD70")
void G40S::M(int i, float v) { if (i < 12) *(float*)((char*)this + (i << 7) + 0x70) = v; }
#pragma code_seg()
