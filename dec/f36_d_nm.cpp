// flags: o1
// f36: window-class methods 0x999D43-0x99A361 (stand-in structs).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

struct R16 { int a, b, c, d; };
struct Lim { int minw, minh, maxw, maxh; };
struct Msg { uint32_t id; uint32_t v; void *p; int z; };
struct Mgr
{
	virtual bool m0() = 0;
	virtual bool m1() = 0;
	virtual bool m2() = 0;
	virtual bool m3(void *, Msg *) = 0;
	virtual bool m4(void *, uint32_t, uint32_t, void *, int) = 0;
};

VS(41, int, ())
VS(42, int, ())
VS(48, void *, ())
VS(53, void, (int, int))
VS(51, void, (int, int, int, int, int, int, int, int, int))

struct Obj
{
	bool f999D43();
	bool f99A043();
	void f99A0AF(int, int, int, int);
	bool f99A361(int, int, int);
	void b9cd1ff();
	void f99922F(int, int, R16 *);
	void f9992AE(R16 *, R16 *);
	void f999BDD();
	int f999C15(int, int);
	void SetAreaD(int, int, int, int);
	bool CaptureMouseD();
};

#pragma code_seg(".text$00999D43")
bool Obj::f999D43()
{
	if (FLD(Mgr *, 0x10c))
	{
		R16 rect = FLD(R16, 0xfc);
		Lim lim;
		lim.minw = 0; lim.minh = 0; lim.maxw = 0x7fffffff; lim.maxh = 0x7fffffff;
		Msg m;
		m.id = 0xa2bf8ad2; m.v = (uint32_t)&lim; m.p = &rect; m.z = 0;
		int zero = 0;
		if (FLD(Mgr *, 0x10c)->m3(this, &m) || (FLD(Mgr *, 0x10c) && FLD(Mgr *, 0x10c)->m4(this, m.id, m.v, m.p, zero)))
		{
			int w = rect.c - rect.a;
			if (w < lim.minw)
				rect.c = rect.a + lim.minw;
			else if (w > lim.maxw)
				rect.c = lim.maxw + rect.a;
			int h = rect.d - rect.b;
			if (h < lim.minh)
				rect.d = rect.b + lim.minh;
			else if (h > lim.maxh)
				rect.d = lim.maxh + rect.b;
			R16 out;
			f9992AE(&rect, &out);
			int dw = out.c - out.a;
			int dh = out.d - out.b;
			if (dw != ((VS41 *)this)->s41() || dh != ((VS42 *)this)->s42())
			{
				((VS53 *)this)->s53(dw, dh);
				return true;
			}
		}
		Msg m2;
		m2.id = 0xa2bf8ad3; m2.v = (uint32_t)&FLD(char, 0xfc); m2.z = 0; m2.p = 0;
		m2.p = ((VS48 *)this)->s48();
		if (!FLD(Mgr *, 0x10c)->m3(this, &m2) && FLD(Mgr *, 0x10c))
			FLD(Mgr *, 0x10c)->m4(this, m2.id, m2.v, m2.p, m2.z);
		return true;
	}
	return false;
}
#pragma code_seg(".text$0099A043")
bool Obj::f99A043()
{
	b9cd1ff();
	if (FLD(void *, 0xf8))
	{
		int *r = FLD(int *, 0x100);
		int a6 = 0x8000000;
		if (FLD(uint8_t, 0xf5) & 0x10)
			a6 = FLD(int, 0xfc);
		((VS51 *)FLD(void *, 0xf8))->s51(FLD(int, 0x68), FLD(int, 0x104) + FLD(int, 0x24), FLD(int, 0x108) + FLD(int, 0x28), r[1], r[2] - r[1],
			a6, 0x8000000, 0, 0);
	}
	return true;
}
#pragma code_seg()
