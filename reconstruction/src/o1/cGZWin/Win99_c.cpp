// flags: o1
// f36: small window-class methods 0x999832-0x999EB9 (stand-in structs).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

class IQI
{
public:
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
struct R16 { int a, b, c, d; };
struct cRect { int l, t, r, b; bool PointIn(int, int); };
struct Msg { uint32_t id; uint32_t v; void *p; int z; };
struct Mgr
{
	virtual bool m0() = 0;
	virtual bool m1() = 0;
	virtual bool m2() = 0;
	virtual bool m3(void *, Msg *) = 0;
	virtual bool m4(void *, uint32_t, uint32_t, void *, int) = 0;
};

VS(67, bool, (int))
VS(144, bool, (int, int, int, int, int))
VS(41, int, ())
VS(42, int, ())
VS(29, bool, (int, int, int, R16 *))
VS(17, void, (R16 *))
VS(32, uint8_t, (uint32_t, void *, void *))
VS(48, cRect *, ())
VS(19, bool, (uint32_t))
VS(46, int, ())
VS(34, void *, (uint32_t))
VS(68, void, (int, int))
VS(27, void, (void *))

struct Obj
{
	bool f999832(int, int);
	bool f999896(uint32_t, int);
	bool f9993F7(int);
	bool f9998C8(IQI *);
	bool f999AFE(int, int);
	void f999B56(void *, int);
	bool f999BDD();
	int f999C15(int, int);
	bool f999EB9();
	void SetCursorD(void *, int);
};
struct RH { void *Assign(void *); };
void cb999B84(Obj *w, int, VS17 *sink, uint32_t *pk);

#pragma code_seg(".text$00999832")
bool Obj::f999832(int a, int b)
{
	if (FLD(uint32_t, 0xdc) & 4)
	{
		if (a == 0x1b || (a == 0x73 && (b & 4)))
		{
			f9993F7(0x42b7c353);
			return true;
		}
	}
	if (((VS67 *)this)->s67(0x1000))
		return false;
	return ((VS144 *)this)->s144(FLD(int, 0x4c), 5, a, b, 0);
}
#pragma code_seg(".text$00999AFE")
bool Obj::f999AFE(int a, int b)
{
	R16 r;
	r.a = (FLD(uint8_t, 6) & 1) ? FLD(uint8_t, 0x3c) + 7 : FLD(uint8_t, 0x3c) - 1;
	r.b = b;
	r.c = ((VS41 *)((char *)this - 0xd8))->s41() - FLD(uint8_t, 0x3c);
	r.d = b + 8;
	return ((VS29 *)this)->s29(a, 3, 0xe, &r);
}
#pragma code_seg(".text$00999B56")
void Obj::f999B56(void *a, int b)
{
	((RH *)&FLD(char, 0x118))->Assign(a);
	if (!FLD(int, 0xe4))
		SetCursorD(a, b);
}
#pragma code_seg(".text$00999BDD")
bool Obj::f999BDD()
{
	uint32_t pk = (FLD(uint8_t, 0x114) << 16) | FLD(uint8_t, 0x115);
	return ((VS32 *)this)->s32(0xc2afa76f, (void *)cb999B84, &pk) != 0;
}
#pragma code_seg(".text$00999EB9")
bool Obj::f999EB9()
{
	if (!((VS19 *)this)->s19(0x42b7c352))
	{
		R16 r;
		r.b = FLD(void *, 0xf0) ? ((VS46 *)FLD(void *, 0xf0))->s46() - 1 : FLD(uint8_t, 0x115);
		r.d = ((VS42 *)this)->s42() - FLD(uint8_t, 0x115);
		r.a = FLD(uint8_t, 0x114);
		r.c = r.a + 8;
		if (!((VS29 *)&FLD(char, 0xd8))->s29(0x42b7c352, 4, 0xd, &r))
			return false;
		void *w = ((VS34 *)this)->s34(0x42b7c352);
		if (w)
		{
			((VS68 *)w)->s68(0x800, 1);
			((VS27 *)this)->s27(w);
			((VS68 *)w)->s68(0x800, 0);
			if (FLD(void *, 0xf0))
			{
				((VS68 *)FLD(void *, 0xf0))->s68(0x800, 1);
				((VS27 *)this)->s27(FLD(void *, 0xf0));
				void *q = FLD(void *, 0xf0);
				((VS68 *)q)->s68(0x800, 0);
			}
		}
	}
	return true;
}
#pragma code_seg()
