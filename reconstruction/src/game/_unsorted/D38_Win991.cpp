// NM 00991DA0 ctor: orig 89 B
// NM 00991E00 deleting dtor: orig 67 B
// NM 00991EC0 Init(w,h,u,x,y): orig 542 B
// A window-surface object (names inferred): base 0x4C bytes (ctor 0x8272E0), a second
// base at +0x4C (vtable 0xADB388) carrying the "initialised" flag at +0x50.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(volatile t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define SLOT(NAME, N, R, ARGS) struct NAME : Fill<N> { virtual R s ARGS = 0; };

struct cIGZCOM;
cIGZCOM *GZCOM();   // 0x0090DDF1
struct cColorTbl;
cColorTbl *GetColorTable();   // 0x00913C1A
void *newSvc(unsigned int);   // 0x005E55E0
void RZFree(void *);   // 0x005E5620

SLOT(CT_Rel, 1, void, ())
SLOT(CT_AddRef, 1, uint32_t, ())
SLOT(CT_QI, 0, bool, (uint32_t, void **))
SLOT(CT_s3, 3, bool, (void *))
SLOT(Sf_s3, 3, bool, (int, int, int, int))
SLOT(Sf_s2, 2, uint32_t, ())
SLOT(Sf_s6, 6, bool, (int))
SLOT(Sf_s7, 7, void, (int))
SLOT(Sf_s18, 18, void, (void *, int))
SLOT(Fac_s3, 3, void, (void *))
SLOT(Com_s3, 3, bool, (uint32_t, uint32_t, void **))
SLOT(Ob_s3, 3, void *, ())
SLOT(Ob_s7, 7, void, (void *, void *))
SLOT(Ob_s22, 22, void, (int))
SLOT(Ob_s23, 23, void, (int))
SLOT(Rel2, 2, void, ())
SLOT(Main_s45, 45, void, ())

struct cSvcPtrW { void *p; cSvcPtrW(); ~cSvcPtrW(); };   // 0x00449720 / 0x004495C0
struct cRefHandR { void Assign(void *);   // 0x005447B0
};

struct Obj
{
	Obj *f991DA0();
	Obj *f991E00(uint32_t flags);
	bool f991EC0(int w, int h, int u, int x, int y);
	void ctorBase();   // 0x008272E0
	void dtorBase991();   // 0x00826880
	void ctorX();   // 0x00991E50
};


#pragma code_seg(".text$00991E00")
Obj *Obj::f991E00(uint32_t flags)
{
	VF(uint32_t, 0) = 0xadb418;
	VF(uint32_t, 4) = 0xadb400;
	VF(uint32_t, 0x4c) = 0xadb388;
	void *p = *(void *volatile *)((char *)this + 0x84);
	if (p)
		((Rel2 *)p)->s();
	dtorBase991();
	if (flags & 1)
		RZFree(this);
	return this;
}

// this = sub-object at +0x4C of the window object
struct Sub
{
	bool f991EC0(int w, int h, int u, int x, int y);
};

#pragma code_seg()
