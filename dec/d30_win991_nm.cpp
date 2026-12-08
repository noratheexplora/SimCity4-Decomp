// flags: o1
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
	void dtorBase();   // 0x00826880
	void ctorX();   // 0x00991E50
};

#pragma code_seg(".text$00991DA0")
Obj *Obj::f991DA0()
{
	ctorBase();
	VF(uint32_t, 0x4c) = 0xadb310;
	VF(uint8_t, 0x50) = 0;
	VF(uint32_t, 0) = 0xadb418;
	VF(uint32_t, 4) = 0xadb400;
	VF(uint32_t, 0x4c) = 0xadb388;
	VF(uint32_t, 0x54) = 0;
	VF(uint32_t, 0x58) = 0;
	VF(uint32_t, 0x5c) = 0;
	VF(uint32_t, 0x60) = 0;
	VF(uint32_t, 0x64) = 0;
	VF(uint32_t, 0x68) = 0;
	VF(uint32_t, 0x6c) = 0;
	VF(uint32_t, 0x70) = 0;
	VF(uint32_t, 0x74) = 0;
	VF(uint32_t, 0x78) = 0;
	VF(uint32_t, 0x7c) = 0;
	VF(uint32_t, 0x80) = 0;
	VF(uint32_t, 0x84) = 0;
	return this;
}

#pragma code_seg(".text$00991E00")
Obj *Obj::f991E00(uint32_t flags)
{
	VF(uint32_t, 0) = 0xadb418;
	VF(uint32_t, 4) = 0xadb400;
	VF(uint32_t, 0x4c) = 0xadb388;
	void *p = FLD(void *, 0x84);
	if (p)
		((Rel2 *)p)->s();
	dtorBase();
	if (flags & 1)
		RZFree(this);
	return this;
}

// this = sub-object at +0x4C of the window object
struct Sub
{
	bool f991EC0(int w, int h, int u, int x, int y);
};

#pragma code_seg(".text$00991EC0")
bool Sub::f991EC0(int w, int h, int u, int x, int y)
{
	if (FLD(uint8_t, 4))
		return true;
	if (FLD(uint8_t, -0x44))
		return false;
	if (!w || !h)
		return false;
	if (!FLD(void *, 0x28))
	{
		cColorTbl *ct = GetColorTable();
		FLD(cColorTbl *, 0x28) = ct;
		((CT_AddRef *)ct)->s();
	}
	if (!FLD(void *, 0x2c))
		((CT_QI *)FLD(void *, 0x28))->s(0xc47b747c, &FLD(void *, 0x2c));
	FLD(int, 0x20) = w;
	FLD(int, 0x18) = 0;
	FLD(int, 0x1c) = 0;
	FLD(int, 0x24) = h;
	int *src = &FLD(int, 0x18);
	int *d1 = &FLD(int, 8);
	d1[0] = src[0];
	d1[1] = src[1];
	d1[2] = src[2];
	d1[3] = src[3];
	int *d2 = &FLD(int, -0x38);
	d2[0] = src[0];
	d2[1] = src[1];
	d2[2] = src[2];
	d2[3] = src[3];
	FLD(int, -0x40) = x;
	FLD(int, -0x3c) = y;
	Obj *main = (Obj *)((char *)this - 0x4c);
	((Main_s45 *)main)->s();
	void **pp = &FLD(void *, 0x30);
	if (!*pp)
	{
		if (((CT_s3 *)FLD(void *, 0x28))->s(pp))
		{
			if (((Sf_s3 *)*pp)->s(4, 4, FLD(int, -0x40), FLD(int, -0x3c)))
			{
				if (((Sf_s6 *)*pp)->s(0x8001))
				{
					((Sf_s18 *)*pp)->s(FLD(void *, 0x34), 0);
					((Sf_s7 *)*pp)->s(0x8001);
				}
			}
			else
			{
				((Rel2 *)*pp)->s();
				*pp = 0;
			}
		}
	}
	FLD(uint8_t, -0x44) = 1;
	FLD(uint8_t, 4) = 1;
	cSvcPtrW fac;
	if (fac.p)
	{
		void *o = newSvc(0xc);
		if (o)
			((Obj *)o)->ctorX();
		((Fac_s3 *)fac.p)->s(o);
		void *r1 = 0;
		void *r2 = 0;
		cIGZCOM *com = GZCOM();
		((Com_s3 *)com)->s(0xab300b20, 0xab300b2b, &r1);
		com = GZCOM();
		((Com_s3 *)com)->s(0x0ae6320e, 0x2ae63219, &r2);
		((Ob_s7 *)r1)->s(r2, main);
		((Ob_s22 *)r2)->s(1);
		((Ob_s23 *)r2)->s(1);
		void *t = ((Ob_s3 *)r2)->s();
		((cRefHandR *)&FLD(char, 0x38))->Assign(t);
		if (r1)
			((Rel2 *)r1)->s();
		if (r2)
			((Rel2 *)r2)->s();
	}
	return true;
}
#pragma code_seg()
