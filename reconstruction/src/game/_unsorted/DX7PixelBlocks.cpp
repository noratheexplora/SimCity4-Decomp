// Block-wise wrappers of the Direct3D 7 driver's pixel code (nSGLDX7, names
// inferred): each passes its arguments, with the width and the height divided by
// four (blocks of 4x4 texels), to a worker outside this range.
typedef unsigned char uint8_t;

namespace nSGLDX7
{
void BlockProc8D1F80(void *a, void *c, void *b, int blocksW, int blocksW2, int blocksH);   // 0x008D1F80
void BlockProc8D2140(void *a, void *c, void *b, int blocksW, int blocksW2, int blocksH);   // 0x008D2140
void BlockProc8D1240(void *a, void *c, void *b, int blocksW, int blocksW2, int blocksH);   // 0x008D1240
void BlockProc8D1630(void *a, void *c, void *b, int blocksW, int blocksW2, int blocksH);   // 0x008D1630

#pragma code_seg(".text$0088CF90")
void BlockWrap1(void *a, void *b, void *c, int d, int width, int height)
{
	BlockProc8D1F80(a, c, b, width >> 2, width >> 2, height >> 2);
}

#pragma code_seg(".text$0088CFC0")
void BlockWrap2(void *a, void *b, void *c, int d, int width, int height)
{
	BlockProc8D2140(a, c, b, width >> 2, width >> 2, height >> 2);
}

#pragma code_seg(".text$0088CFF0")
void BlockWrap3(void *a, void *b, void *c, int d, int width, int height)
{
	BlockProc8D1240(a, c, b, width >> 2, width >> 2, height >> 2);
}

#pragma code_seg(".text$0088D020")
void BlockWrap4(void *a, void *b, void *c, int d, int width, int height)
{
	BlockProc8D1630(a, c, b, width >> 2, width >> 2, height >> 2);
}

}  // namespace nSGLDX7
#pragma code_seg()
