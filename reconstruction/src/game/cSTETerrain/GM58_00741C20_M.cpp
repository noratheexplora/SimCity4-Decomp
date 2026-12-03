struct G58_00741C20 { char pad[0x28]; unsigned w; unsigned h; char pad1[0x38-0x30]; unsigned stride; char pad2[0x6c-0x3c]; char *cells; bool Ok(unsigned x, unsigned y) { return x < w && y < h; } bool Get(unsigned x, unsigned y); };
#pragma code_seg(".text$00741C20")
bool G58_00741C20::Get(unsigned x, unsigned y) { if (!Ok(x,y)) return 0; return (*(unsigned short*)(cells + (x + y * stride) * 36 + 0x22) & 0x3000) != 0; }
#pragma code_seg()
