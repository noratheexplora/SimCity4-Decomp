struct G14Lot { char pad[0x79]; unsigned char a:4; unsigned char b:1; unsigned char c:3;
 unsigned char GetHasPower(); };
#pragma code_seg(".text$006C21B0")
unsigned char G14Lot::GetHasPower() { return b; }
#pragma code_seg()
