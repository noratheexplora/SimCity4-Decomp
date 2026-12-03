struct G47_00826650 { char pad[0x30]; unsigned color; bool F(unsigned char a, unsigned char b, unsigned char c, unsigned char d); };
#pragma code_seg(".text$00826650")
bool G47_00826650::F(unsigned char a, unsigned char b, unsigned char c, unsigned char d)
{ color = a | (b << 8) | (c << 16) | (d << 24); return true; }
#pragma code_seg()
