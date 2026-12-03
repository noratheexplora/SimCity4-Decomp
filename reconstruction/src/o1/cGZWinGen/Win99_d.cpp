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

#pragma code_seg(".text$0099A361")
bool Obj::f99A361(int x, int y, int)
{
	FLD(int, 0xe0) = f999C15(x, y);
	if (FLD(int, 0xe0))
	{
		if (CaptureMouseD())
		{
			FLD(int, 0xa0) = x;
			FLD(int, 0xa4) = y;
		}
		else
			FLD(int, 0xe0) = 0;
	}
	return true;
}
#pragma code_seg()
