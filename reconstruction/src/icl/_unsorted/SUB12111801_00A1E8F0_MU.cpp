// flags: icl
#include <string.h>
extern "C" {
void *__stdcall gen1_Alloc_90CD3D_00A1E8F0(int n);
unsigned char __stdcall gen1_Free_90CD4A_00A1E8F0(void *p);
}
struct ShpEnt_00A1E8F0 { int id; unsigned char *data; int size; int a, b; int f14; char pad[0x58 - 0x18]; };
struct ShpSet_00A1E8F0 { int n; ShpEnt_00A1E8F0 e[1]; };
#pragma code_seg(".text$00A1E8F0")
void lib_A1E8F0_00A1E8F0(ShpSet_00A1E8F0 *s, int unused, int align)
{
	int i;
	for (i = 0; i < s->n; i++) {
		if (s->e[i].data && s->e[i].size && s->e[i].f14) {
			int size = s->e[i].size;
			int pad = ((size + align) & ~align) - size;
			if (pad > 0) {
				int nsz = size + pad;
				unsigned char *b = (unsigned char *)gen1_Alloc_90CD3D_00A1E8F0(nsz);
				memset(b + size, 0, pad);
				memcpy(b, s->e[i].data, size);
				gen1_Free_90CD4A_00A1E8F0(s->e[i].data);
				s->e[i].data = b;
				s->e[i].size = nsz;
			}
		}
	}
}
#pragma code_seg()
// submitted: n1-a; model opus
