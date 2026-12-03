// flags: o1
// Font rasteriser: scaling and misc helpers (names inferred).
#include <setjmp.h>
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
extern "C" {
int FixMul16(int a, int b);              // 8A1C52
int FixDiv16(int a, int b);              // 8A1D6C
void Free_89a7c6(void *pool, void *p);   // 89A7C6
void Pop_89a632(void *);                 // 89A632
int Hash_LookupName(void *h, const char *name, unsigned short *out); // 8A203F
int Chk_8a1986(void *);                  // 8A1986
int Chk_8a1a4a(void *);                  // 8A1A4A
int Chk_8a1b75(void *);                  // 8A1B75
short Mis_8a1bd8(void *);                // 8A1BD8
void Seek_89add0(void *stream, int pos);                 // 89ADD0
void Read_89aa77(void *stream, void *buf, int n);        // 89AA77
void Done_8a2c7d(void *);                                // 8A2C7D
void Done_8a214f(void *);                                // 8A214F
int F_89adfb(void *);                                    // 89ADFB
int F_89a965(void *);                                    // 89A965
int F_8a75e6(void *pool, int);                           // 8A75E6
void *Alloc_89a670(void *pool, int size);                // 89A670
#pragma code_seg(".text$008A7006")
int Scale_Shift(char *s, int v)
{
	return (M(int, s, 0xa8) * v + M(int, s, 0xb0)) >> M(char, s, 0xb4);
}
#pragma code_seg(".text$008A7024")
int Scale_Div(char *s, int v)
{
	if (v > -1)
		return (M(int, s, 0xa8) * v + M(int, s, 0xb0)) / M(int, s, 0xac);
	return -((M(int, s, 0xb0) - M(int, s, 0xa8) * v) / M(int, s, 0xac));
}
#pragma code_seg(".text$008A7066")
int Scale_Mul16(char *s, int v)
{
	return FixMul16(v, M(int, s, 0xa4));
}
#pragma code_seg(".text$008A7F84")
void Free_Pair(int *p)
{
	if (p) {
		Free_89a7c6((void *)p[0], (void *)p[4]);
		Free_89a7c6((void *)p[0], p);
	}
}
#pragma code_seg(".text$008A4036")
void Set_Resolution(char *o, int a, int b)
{
	if (o) {
		if (M(int, o, 4) != a || M(int, o, 8) != b) {
			int d = M(int, o, 0x1c);
			M(int, o, 4) = a;
			M(int, o, 8) = b;
			M(int, o, 0xc) = FixDiv16(a << 6, d);
			M(int, o, 0x10) = FixDiv16(b << 6, d);
		}
	}
}
#pragma code_seg(".text$008A195E")
unsigned short Lookup_Name(char *o, const char *name)
{
	unsigned short *r = (unsigned short *)&o;
	if (!Hash_LookupName(M(void *, o, 0x21c), name, r))
		*(int *)&o = 0;
	return *r;
}
#pragma code_seg(".text$008A1BD8")
short Mis_Sel(void *o)
{
	if (Chk_8a1986(o))
		return 7;
	if (Chk_8a1a4a(o))
		return 2;
	return Chk_8a1b75(o) ? 1 : -1;
}
#pragma code_seg(".text$008A1C10")
short Mis_Try(char *o, int *out)
{
	*out = setjmp((int *)(M(char *, o, 0x22c) + 0x10));
	if (*out == 0)
		return Mis_Sel(o);
	Pop_89a632(M(void *, o, 0x22c));
	return (short)*out;
}
#pragma code_seg(".text$008A7AF6")
void Free_Table(int *p)
{
	int i = 0;
	if (p) {
		if (p[0x48 / 4] > 0) {
			do {
				int *e = ((int **)p[0x4c / 4])[i];
				Free_89a7c6((void *)*e, (void *)e[0x34 / 4]);
				Free_89a7c6((void *)*e, e);
				i++;
			} while (i < p[0x48 / 4]);
		}
		Free_89a7c6((void *)p[0], (void *)p[0x4c / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0x3c / 4]);
		Free_89a7c6((void *)p[0], p);
	}
}
#pragma code_seg(".text$008A18F7")
void Done_Face(int *p)
{
	if (p) {
		Done_8a2c7d((void *)p[0x1cc / 4]);
		if (p[8 / 4] != p[4 / 4])
			Free_89a7c6((void *)p[0], (void *)p[8 / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0x34 / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0x38 / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0x3c / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0x44 / 4]);
		Done_8a214f((void *)p[0x21c / 4]);
		Free_89a7c6((void *)p[0], p);
	}
}
#pragma code_seg(".text$008A1B75")
int Is_Type1(void *stream)
{
	char buf[0x10];
	char i;
	int r;
	Seek_89add0(stream, 0);
	Read_89aa77(stream, buf, 0x10);
	i = 0;
	while (buf[i] != '%' && i < 13)
		i++;
	if (buf[i] == '%' && buf[i + 1] == '!')
		r = 1;
	else
		r = 0;
	Seek_89add0(stream, 0);
	return r;
}
#pragma code_seg(".text$008A7545")
void Free_Size(int *p)
{
	int i;
	if (p) {
		Free_89a7c6((void *)p[0], (void *)p[0xa4 / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0x18 / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0x1c / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0x20 / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0xa8 / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0xac / 4]);
		for (i = 0; i < 2; i++)
			Free_89a7c6((void *)p[0], (void *)p[0xb4 / 4 + i]);
		Free_89a7c6((void *)p[0], (void *)p[0x14 / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0xc / 4]);
		Free_89a7c6((void *)p[0], (void *)p[0xfc / 4]);
		Free_89a7c6((void *)p[0], p);
	}
}
#pragma code_seg()
}
