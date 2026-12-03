extern const float DAT_00a81054;
struct G58C_007413E0 { float f[9]; };
struct G58_007413E0 { char pad[0x38]; unsigned w; unsigned h; char pad2[0x6c-0x40]; G58C_007413E0 *cells; bool Ok(unsigned x, unsigned y) { return x < w && y < h; } float Get(unsigned x, unsigned y);};
#pragma code_seg(".text$007413E0")
float G58_007413E0::Get(unsigned x, unsigned y) { if (!Ok(x,y)) return DAT_00a81054; return cells[x + y * w].f[0]; }
#pragma code_seg()
