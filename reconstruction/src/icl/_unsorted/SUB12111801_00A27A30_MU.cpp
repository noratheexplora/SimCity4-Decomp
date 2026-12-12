// flags: icl
#include <string.h>
#pragma code_seg(".text$00A27A30")
struct Hdr16_A27A30_00A27A30 { int a, b, c, d; };
extern "C" int lib_A26540_00A27A30(unsigned char *p, int x);
extern "C" unsigned char __stdcall lib_A59B20_00A27A30(unsigned char *p);
extern "C" void __stdcall lib_A59B60_00A27A30(unsigned char *dst, unsigned char *src, int z);
extern "C" void lib_A25A40_00A27A30(unsigned char *dst, unsigned char *src, int z);
extern "C" void *__stdcall galloc_90CD3D_00A27A30(int n);
__forceinline int ismvlz_A27A30_00A27A30(unsigned char *q)
{
	return (((q)[0] << 24) | ((q)[1] << 16) | ((q)[2] << 8) | (q)[3]) == 0x4d564c5a;
}
#define BE32_A27A30(q) (((q)[0] << 24) | ((q)[1] << 16) | ((q)[2] << 8) | (q)[3])
unsigned char *lib_A27A30_00A27A30(unsigned char *p, unsigned char *end, int *outsize, int x)
{
	unsigned char *buf = 0;
	unsigned char *data = p + 16;
	int size = lib_A26540_00A27A30(p, x);
	if (p[0] & 0x80) {
		if (lib_A59B20_00A27A30(data))
			size += 0x400;
		else if (ismvlz_A27A30_00A27A30(data)) {
			int lim = end - p;
			size = size * 5 + 0x400;
			if (size > lim)
				size = lim;
		} else {
			int lim = end - p;
			size = size * 3 / 2 + 0x400;
			if (size > lim)
				size = lim;
		}
	}
	*outsize = size;
	if (size > 0) {
		buf = (unsigned char *)galloc_90CD3D_00A27A30(size);
		if (buf) {
			if ((p[0] & 0x80) && lib_A59B20_00A27A30(data)) {
				memcpy(buf, p, 16);
				lib_A59B60_00A27A30(buf + 16, data, 0);
			} else if ((p[0] & 0x80) && ismvlz_A27A30_00A27A30(data)) {
				memcpy(buf, p, 16);
				lib_A25A40_00A27A30(buf + 16, data, 0);
			} else
				memcpy(buf, p, size);
		}
	}
	return buf;
}
#pragma code_seg()
// submitted: n3-a; model opus
