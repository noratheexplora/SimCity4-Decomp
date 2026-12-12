// flags: icl
#include <string.h>
extern void *__stdcall lib1_Alloc(int n);       // 0x0090CD3D
void lib1_A2DDE0(void *p, int v, int n, int e);
struct Obj { char pad[0x65c]; char name[64]; };
#pragma code_seg(".text$00A22640")
void lib1_A22640(Obj *obj, unsigned char **obuf, int *osize, int skip, int e)
{
	unsigned char *buf = 0;
	int size = 0;
	if (obj->name[0] && !skip) {
		int len = strlen(obj->name);
		size = (len + 0x18) & ~15;
		buf = (unsigned char *)lib1_Alloc(size);
		if (buf) {
			memset(buf, 0, size);
			buf[0] = 0x6f;
			lib1_A2DDE0(buf + 4, len + 1, 4, e);
			strcpy((char *)buf + 8, obj->name);
		}
	}
	*osize = size;
	*obuf = buf;
}
#pragma code_seg()
#pragma code_seg(".text$00A226E0")
void lib1_A226E0(unsigned char *obj, unsigned char **obuf, int *osize, int skip)
{
	unsigned char *buf = 0;
	int size = 0;
	if (strlen((char *)obj + 0x45c) > 0 && !skip) {
		size = (strlen((char *)obj + 0x45c) + 0x14) & ~15;
		buf = (unsigned char *)lib1_Alloc(size);
		if (buf) {
			memset(buf, 0, size);
			buf[0] = 0x70;
			strcpy((char *)buf + 4, (char *)obj + 0x45c);
		}
	}
	*osize = size;
	*obuf = buf;
}
// submitted: m2-a; model opus
