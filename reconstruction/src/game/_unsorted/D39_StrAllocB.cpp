// flags: o2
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


// ---------------------------------------------------------------- 0x894060 / 0x8940A7
// STLport-style string storage helper: [0] allocator slot, [1] data pointer
void __stdcall F407E50(unsigned n);                         // length check (throws)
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
	F407E50(n + 1);
	int a = a0;
	char *p = F893DB8(a, n, &d1);
	p1 = p;
	*p = 0;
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

#pragma code_seg()
