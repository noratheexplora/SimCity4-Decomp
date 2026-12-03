struct G45Z1 { unsigned G_619B70(unsigned x); };
struct G45Z2 { char pad[0x108]; G45Z1 s; unsigned F(unsigned x); };
#pragma code_seg(".text$0061AEE0")
unsigned G45Z2::F(unsigned x) { unsigned r = s.G_619B70(x); return (((r & 0x07070707) + 0x07070707) & 0x08080808) * 0x01020408 >> 27; }
#pragma code_seg()
