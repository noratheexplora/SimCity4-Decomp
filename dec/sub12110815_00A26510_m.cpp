// flags: icl
#include <string.h>
int lib_A2DEA0(void *p, int n, int x);
#pragma code_seg(".text$00A26510")
int lib_A26510(char *p, int x)
{
	if (lib_A2DEA0(p + 0xc, 2, x) & 0x2000)
		return 1;
	else
		return 0;
}
#pragma code_seg()
#pragma code_seg(".text$00A26AE0")
int lib_A26AE0(char *p, int x)
{
	return (lib_A2DEA0(p + 1, 3, x) << 8) >> 8;
}
#pragma code_seg()
struct E58 { char pad[0x24]; char *s24; char pad2[4]; char *s2c; char pad3[0x58-0x30]; };
#pragma code_seg(".text$00A28EC0")
void lib_A28EC0(E58 *e, int i, char *d)
{
	char *s = e[i].s2c;
	if (s) {
		strcpy(d + 0x45c, s + 4);
	}
}
#pragma code_seg()
#pragma code_seg(".text$00A28EF0")
struct D65 { char pad[0x65c]; char name[64]; };
void lib_A28EF0(E58 *e, int i, D65 *d)
{
	d->name[0] = 0;
	char *s = e[i].s24;
	if (s) {
		strcpy(d->name, s + 8);
	}
}
#pragma code_seg()
#pragma code_seg(".text$00A2BAF0")
int lib_A2BAF0(int v)
{
	int m = v & 0x1f;
	if (m >= 8 && m <= 15)
		v += 8;
	else if ((v & 0x1f) >= 16 && (v & 0x1f) <= 23)
		v = (v & ~0x1f) + 0x18;
	return v;
}
#pragma code_seg()
#pragma code_seg(".text$00A2DDB0")
int lib_A2DDB0(int v)
{
	if (v == 5 || v == 7 || v == 15 || v == 17)
		return 1;
	return 0;
}
#pragma code_seg()
#pragma code_seg(".text$00A2DF90")
unsigned int lib_A2DF90(unsigned int v)
{
	unsigned char c[4];
	c[0] = (unsigned char)v;
	c[1] = (unsigned char)v;
	c[2] = (unsigned char)v;
	c[3] = (unsigned char)(v >> 8);
	return *(unsigned int *)c;
}
#pragma code_seg()
// submitted: m3-a; model opus
