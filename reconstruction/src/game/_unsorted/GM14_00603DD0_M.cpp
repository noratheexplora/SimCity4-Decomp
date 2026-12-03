#pragma code_seg(".text$00603DD0")
bool G14Bit(unsigned* b, int w, int x, int h) { return (1 << (x & 0x1f) & b[(w * h + x) >> 5]) != 0; }
#pragma code_seg()
