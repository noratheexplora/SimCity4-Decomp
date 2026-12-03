struct G14Og_0046b4a0 { char p0[0xc]; G14Og_0046b4a0* parent; char p1[0x54]; int v[3];
 int Get(); };
#pragma code_seg(".text$0046B4A0")
int G14Og_0046b4a0::Get() { int r = v[0]; if (r) return r; return parent ? parent->Get() : 0; }
#pragma code_seg()
