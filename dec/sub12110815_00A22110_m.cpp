// flags: icl
void *__stdcall lib_alloc(int n);
#include <string.h>
void lib_A2DDE0(void *p, int v, int n, int x);
struct Pair { int a, b; };
struct S1 { char pad[0x458]; int n; char pad2[0xa5c - 0x45c]; Pair e[1]; };
#pragma code_seg(".text$00A22110")
void lib_A22110(S1 *s, unsigned char **out, int *size, int flag, int x)
{
	unsigned char *buf = 0;
	int sz = 0;
	int i;
	if (s->n > 0 && flag == 0) {
		sz = (s->n * 8 + 0x17) & ~0xf;
		buf = (unsigned char *)lib_alloc(sz);
		if (buf) {
			memset(buf, 0, sz);
			buf[0] = 0x7c;
			lib_A2DDE0(buf + 4, s->n, 4, x);
			for (i = 0; i < s->n; i++) {
				lib_A2DDE0(buf + 8 + i * 8, s->e[i].a, 4, x);
				lib_A2DDE0(buf + 0xc + i * 8, s->e[i].b, 4, x);
			}
		}
	}
	*size = sz;
	*out = buf;
}
#pragma code_seg()
struct Q4 { int r, g, b, a; };
struct S2 { int magic; int ver; char pad[0x2a78 - 8]; int n; Q4 e[1]; };
#pragma code_seg()
// submitted: m3-a; model opus
