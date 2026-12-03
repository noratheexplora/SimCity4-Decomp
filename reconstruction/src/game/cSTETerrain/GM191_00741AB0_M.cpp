struct G191_00741AB0 {
	char pad[0x28];
	unsigned w, h;
	char pad2[0x38-0x30];
	unsigned stride, h2;
	char pad3[0x6c-0x40];
	unsigned char *cells;
	char pad4[0x7c-0x70];
	float thr;
	bool OddE(unsigned x, unsigned y);
	bool OddO(unsigned x, unsigned y);
	bool Sea(unsigned x, unsigned y);
};
#pragma code_seg(".text$00741AB0")
bool G191_00741AB0::OddE(unsigned x, unsigned y)
{
	if (x >= w) return false; if (y >= h) return false;
	return (cells[(stride * y + x) * 0x24 + 0x22] >> 5) & 1;
}
#pragma code_seg()
#pragma code_seg(".text$00741AF0")
bool G191_00741AB0::OddO(unsigned x, unsigned y)
{
	if (x >= w) return false; if (y >= h) return false;
	return (cells[(stride * y + x) * 0x24 + 0x22] >> 6) & 1;
}
#pragma code_seg()
#pragma code_seg(".text$00741B30")
bool G191_00741AB0::Sea(unsigned x, unsigned y)
{
	if (x >= stride) return false; if (y >= h2) return false;
	return *(float*)(cells + (stride * y + x) * 0x24) < thr;
}
#pragma code_seg()
