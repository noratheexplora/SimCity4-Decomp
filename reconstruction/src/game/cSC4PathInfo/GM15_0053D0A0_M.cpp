struct G15T { char pad[0x30]; unsigned char a:1; unsigned char bit:1; unsigned char b[1]; unsigned char Get(unsigned i); };
#pragma code_seg(".text$0053D0A0")
unsigned char G15T::Get(unsigned i) { if (i) return b[i]; return bit; }
#pragma code_seg()
