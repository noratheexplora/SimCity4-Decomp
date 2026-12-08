// flags: o1
// d23 drafts: font/T2K glue (0x88F130, 0x894060, 0x8940A7, 0x897F04, 0x89883F, 0x89893F, 0x899BCA,
// 0x89DC9A, 0x89EFD1). Names inferred; offsets via F() where the class is not modelled.
// 0x893021 is the catch-continuation fragment of 0x892EA0 (d17CpuRec) and is not drafted separately.
#include <setjmp.h>
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// ---------------------------------------------------------------- 0x88F130
extern u8 gB1341D;   // 0xB1341D

#pragma code_seg(".text$0088F130")
void __cdecl ConvertRGBA4444Rows(int *dst, u16 *src, int dstStride, int srcStride, int width, int rows)
{
	if (gB1341D != 0)
		gB1341D = 0;
	if (rows != 0) {
		int *d = (int *)((char *)dst + dstStride * rows);
		u16 *s = (u16 *)((char *)src + srcStride * rows);
		do {
			int *dp;
			u16 *sp;
			int n;
			d = (int *)((char *)d - dstStride);
			s = (u16 *)((char *)s - srcStride);
			dp = d;
			sp = s;
			for (n = width; n != 0; n--) {
				unsigned v = (unsigned)*sp;
				v = (((v & 0xf) * 0x10 + (v & 0xf000)) * 0x100 + (v & 0xf0)) * 0x100 + (*sp >> 4 & 0xf0);
				*dp = (v >> 4 & 0xf0f0f0f) + v;
				dp++;
				sp++;
			}
			rows--;
		} while (rows != 0);
	}
}

// ---------------------------------------------------------------- 0x894060 / 0x8940A7
// STLport-style string storage helper: [0] allocator slot, [1] data pointer
void __cdecl F407E50(unsigned n);                          // length check (throws)
char *__cdecl F893DB8(int a, unsigned n, int *tag);        // allocate n bytes

struct d23Str
{
	int a0;
	char *p1;
	int p2;
	void Alloc(unsigned n, int d1, int d2);      // 0x894060 (ret 0xc: n plus two dummy args)
	d23Str(int d1, int d2, int d3);              // 0x8940A7 (ret 8 in the binary: two stack args)
};

#pragma code_seg(".text$00894060")
void d23Str::Alloc(unsigned n, int d1, int d2)
{
	char *p;
	F407E50(n + 1);
	p = F893DB8(a0, n, &d1);
	p1 = p;
	*p = 0;
}

#pragma code_seg(".text$008940A7")
d23Str::d23Str(int d1, int d2, int d3)
{
	a0 = 0;
	p1 = 0;
	p2 = 0;
	Alloc(d1, d2, d3);
}

// ---------------------------------------------------------------- 0x897F04
// vector<T> (sizeof(T) == 0x24) _M_insert_overflow(pos, x, __true_type, n, at_end)
struct d23Alloc24
{
	char *cap;
	char *Allocate(unsigned n, int zero);        // 0x9B3553 (thiscall)
};
char *__cdecl F8975D1(char *first, char *last, char *result, char *tag);
void __cdecl F896CC2(char *dst, char *x);
char *__cdecl F896CD8(char *dst, unsigned n, char *x, char *tag);
void __cdecl F90CF63(void *p);

struct d23Vec24
{
	char *b;
	char *e;
	d23Alloc24 a;
	void Overflow(char *pos, char *x, int dummy, unsigned n, char atEnd);
};

#pragma code_seg(".text$00897F04")
void d23Vec24::Overflow(char *pos, char *x, int dummy, unsigned n, char atEnd)
{
	char tag;
	unsigned size = (unsigned)(e - b) / 0x24;
	unsigned grow = size;
	unsigned len;
	char *nb;
	char *cur;
	if (grow < n)
		grow = n;
	len = grow + size;
	nb = a.Allocate(len, 0);
	cur = F8975D1(b, pos, nb, &tag);
	if (n == 1) {
		F896CC2(cur, x);
		cur += 0x24;
	} else {
		cur = F896CD8(cur, n, x, &tag);
	}
	if (atEnd == 0)
		cur = F8975D1(pos, e, cur, &tag);
	if (b != 0)
		F90CF63(b);
	e = cur;
	b = nb;
	a.cap = nb + len * 0x24;
}

// ---------------------------------------------------------------- 0x89883F
void __fastcall F578390(void *s);                 // string/log temp init
void __cdecl F90CF63(void *p);

struct d23StrP
{
	char *p;
	char *end;
	int cap;
	int Find(const char *s, unsigned pos);        // 0x442850 (thiscall)
};
struct d23Tmp
{
	void *vt;
	d23StrP s;
	void Lower();                                 // 0x90EAC5 (thiscall on the whole temp)
};
extern void *gVt_A80810[];                        // 0xA80810
extern const char gStrItalic[];                   // 0xAA1258 "italic"
extern const char gStrBold[];                     // 0xAA1260

struct d23Face
{
	char pad[8];
	char *fd;
	unsigned Flags();                             // 0x89883F (fastcall in the binary)
	void Fill(void *out, int n);                  // 0x89801E
};

#pragma code_seg(".text$0089883F")
unsigned d23Face::Flags()
{
	unsigned r = 0;
	if (fd != 0) {
		char *h = F(char *, fd, 0x180);
		if (h != 0) {
			if (F(char *, h, 0x3c) != 0 && (F(u8, F(char *, h, 0x3c), 0x30) & 1) != 0)
				r = 1;
			if (h != 0 && F(char *, h, 0x3c) != 0 && (F(u8, F(char *, h, 0x3c), 0x30) & 2) != 0)
				r = r | 2;
		}
		{
			d23Tmp t;
			F578390(&t);
			Fill(&t, 2);
			if (t.s.p != t.s.end) {
				t.Lower();
				if (t.s.Find(gStrItalic, 0) != -1)
					r = r | 2;
				if (t.s.Find(gStrBold, 0) != -1)
					r = r | 1;
			}
			t.vt = gVt_A80810;
			if (t.s.p != 0)
				F90CF63(t.s.p);
		}
	}
	return r;
}

// ---------------------------------------------------------------- 0x89893F
extern void *gVt_AC55D8[];                        // 0xAC55D8
void __cdecl F5E5620(void *p);                    // operator delete
void __stdcall F41D3C0(void *arr, int size, int count, void *dtor);
void F676DA0();

struct d23FontDtor
{
	void *vt;
	char pad4[0x8];
	char s0c[0x14];                               // std::string at +0x0C
	char s20[0x38];                               // std::string at +0x20
	int f5c_;
	void Dtor();
};
struct d23Fnt
{
	void *vt;
	void Dtor();                                  // 0x89893F
	void F8982E1();
};
struct d23FaceObj
{
	void F897E36();
};
struct d23Lst { void Dtor(); };                   // 0x89892E
struct d23Map { void Dtor(); };                   // 0x96EDBC
struct d23StrD { void Dtor(); };                  // 0x414250

#pragma code_seg(".text$0089893F")
void d23Fnt::Dtor()
{
	char *t = (char *)this;
	d23FaceObj *face;
	vt = gVt_AC55D8;
	F8982E1();
	face = F(d23FaceObj *, t, 0xec);
	if (face != 0) {
		face->F897E36();
		F5E5620(face);
	}
	F(int, t, 0xec) = 0;
	((d23Lst *)(t + 0x130))->Dtor();
	((d23Lst *)(t + 0x104))->Dtor();
	((d23Map *)(t + 0x100))->Dtor();
	if (F(int, t, 0xf0) != 0)
		F90CF63(F(void *, t, 0xf0));
	if (F(int, t, 0xd8) != 0)
		F90CF63(F(void *, t, 0xd8));
	F41D3C0(t + 0x90, 0xc, 6, (void *)F676DA0);
	if (F(int, t, 0x5c) != 0)
		F90CF63(F(void *, t, 0x5c));
	((d23StrD *)(t + 0x20))->Dtor();
	((d23StrD *)(t + 0xc))->Dtor();
}

// ---------------------------------------------------------------- 0x899BCA
struct d23Shaper
{
	char pad[0x90];
	char vecs[6][12];                             // +0x90: six (begin, end, cap) vectors
	char pad2[0x1c];
	int mode;                                     // +0x7c is inside pad; see F() use below
	bool Check(char *a, int n);                   // 0x896425 (thiscall)
	int Fill(char *a, int n, char *vec);          // 0x899A15 (thiscall)
	void Shape(char *src, unsigned len, char **out, int *outlen, char track);   // 0x899665
};
struct d23Vec
{
	char *b;
	char *e;
	void Reserve(unsigned n);                     // 0x49D0C0 (thiscall)
};
struct d23Erase { void Clear(char *b, char *e); };   // 0x40E490 (thiscall on this+0xD8)

#pragma code_seg(".text$00899BCA")
void d23Layout(char *self, char *p2, int n3, char **p4, int *p5, int idx, char flag)
{
	d23Vec *v = (d23Vec *)(self + (idx * 3 + 0x24) * 4);
	d23Shaper *sh = (d23Shaper *)self;
	char *a;
	int len;
	if (flag != 0) {
		d23Erase *er = (d23Erase *)(self + 0xd8);
		er->Clear(F(char *, self, 0xd8), F(char *, self, 0xdc));
	}
	if (F(int, self, 0x7c) == 0x10) {
		if (!sh->Check(p2, n3)) {
			*p4 = p2;
			*p5 = n3;
			return;
		}
		if ((unsigned)(v->e - v->b >> 1) < (unsigned)(n3 * 2))
			v->Reserve(n3 * 2);
		len = sh->Fill(p2, n3, (char *)v);
		*p5 = len;
		a = v->b;
	} else {
		if ((unsigned)(v->e - v->b >> 1) < (unsigned)(n3 * 0xc))
			v->Reserve(n3 * 0xc);
		len = sh->Fill(p2, n3, (char *)v);
		*p5 = len;
		a = v->b;
		if (!sh->Check(a, len)) {
			*p4 = a;
			return;
		}
	}
	sh->Shape(a, len, p4, p5, flag);
}
#pragma code_seg()
