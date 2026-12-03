struct G14Og_00505330 { char p0[0xc]; G14Og_00505330* parent; char p1[0x54]; int v[3];
 int Get(); };
#pragma code_seg(".text$00505330")
int G14Og_00505330::Get() { int r = v[2]; if (r) return r; return parent ? parent->Get() : 0; }
#pragma code_seg()
