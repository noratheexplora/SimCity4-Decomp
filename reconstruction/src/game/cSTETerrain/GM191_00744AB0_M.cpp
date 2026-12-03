extern const float DAT_00a81054;
struct G191B_00744AB0 { char pad[0x18]; float *data; };
struct G191_00744AB0 {
	char pad[0x24];
	G191B_00744AB0 *buf;
	char pad2[0x38 - 0x28];
	unsigned w, h;
	float M(unsigned x, unsigned y);
};
#pragma code_seg(".text$00744AB0")
float G191_00744AB0::M(unsigned x, unsigned y)
{
if (x >= w) return DAT_00a81054; if (y >= h) return DAT_00a81054; return buf->data[(w * y + x) * 9];
}
#pragma code_seg()

