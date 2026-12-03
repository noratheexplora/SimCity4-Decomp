// flags: o1
// The in-game browser view object: its destructor and scalar deleting destructor
// (members known only by offset and destructor address; names inferred).
#include <vector>
#define FLD(T, off) (*(T *)((char *)this + (off)))
void RZSTLFree(void *p);   // 0x0090CF63
void operator delete(void *p);   // 0x005E5620 (global, resolved by the project)

struct cLIText
{
	char b[0x14];
	~cLIText();   // 0x00414250
};
struct VecLike
{
	void *s;
	void *e;
	void *c;
	~VecLike()
	{
		if (s)
			RZSTLFree(s);
	}
};
struct Vec4
{
	void *s;
	void *e;
	void *c;
	void *x;
	~Vec4()
	{
		if (s)
			RZSTLFree(s);
	}
};
struct HashLike
{
	char b[0x1c];
	~HashLike();   // 0x009001E7
};
struct StrVec
{
	char b[0xc];
	~StrVec();   // 0x00900492
};
struct ListLike
{
	char b[0x10];
	~ListLike();   // 0x009001FF
};
struct LockLike
{
	char b[0xc];
	~LockLike();   // 0x00930B02
};
struct BaseLike
{
	char b[0x2c];
	~BaseLike();   // 0x00662B30
};

struct Vec3
{
	void *s;
	void *e;
	void *c;
	~Vec3()
	{
		if (s)
			RZSTLFree(s);
	}
};

class cObjV
{
public:
	virtual ~cObjV();
};
class cStrV
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
	virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
	virtual ~cStrV();   // slot 28 (+0x70)
};
class cRel
{
public:
	virtual void q0(); virtual void q1();
	virtual void Release();   // slot 2
};
class cSvc
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21();
	virtual void Drop(unsigned id);   // slot 22 (+0x58)
};
struct TNode;
TNode *TreeInc(TNode *n);   // 0x0040D4C0 (cdecl)
struct TreeHdr
{
	char pad[8];
	TNode *first;   // +8
};
struct cTreeMap
{
	TreeHdr *head;
	void Clear();   // 0x008FFD4F
};
class cHtmlViewD
{
public:
	void *vptr0;                // +0x00
	void *vptr1;                // +0x04
	BaseLike base8;             // +0x08
	LockLike lock34;            // +0x34
	cLIText s40;                // +0x40
	char pad54[4];
	cLIText s58;                // +0x58
	char pad6c[4];
	cLIText s70;                // +0x70
	cLIText s84;                // +0x84
	cLIText s98;                // +0x98
	Vec4 vac;                   // +0xac
	Vec3 vbc;                   // +0xbc
	Vec3 vc8;                   // +0xc8
	cLIText sd4;                // +0xd4
	char padE8[4];
	cLIText sec;                // +0xec
	cLIText s100;               // +0x100
	HashLike h114;              // +0x114
	cLIText s130;               // +0x130
	char pad144[0x15c - 0x144];
	StrVec v15c;                // +0x15c
	Vec3 v168;                  // +0x168
	Vec3 v174;                  // +0x174
	cLIText s180;               // +0x180
	char pad194[4];
	ListLike l198;              // +0x198

	~cHtmlViewD();
	bool Release();        // 0x00900357
};
// (the scalar deleting destructor 0x009010E1 is placed by F151_gdt.cpp)

#pragma code_seg(".text$009005AD")
cHtmlViewD::~cHtmlViewD()
{
	vptr0 = (void *)0xacd938;
	vptr1 = (void *)0xacd928;
	if (*((char *)this + 0x18))
		Release();
}
#pragma code_seg()
