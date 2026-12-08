// flags: o1
// f36: cGZWinGen family (0x99B485-0x99B6A5), stand-in structs.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(volatile t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

void __cdecl operator delete[](void *);
VS(41, int, ())
VS(42, int, ())
VS(3, void *, ())
VS(68, void, (int, bool))
struct VS3o : Fill<3> { virtual void *s3() = 0; };

struct Obj
{
	Obj *f99B485(uint32_t);
	void f99B4B8(int, int, int, int);
	bool f99B50F(uint32_t, bool);
	bool f99B5BF(uint32_t, bool);
	Obj *f99B6A5();
	void f99AF6E();
	void SetAreaD(int, int, int, int);
	void f99B285();
	void f99933C();
	void f99A96E();
	void f999EB9();
	void f9993D7();
	void f99922F(int, int, void *);
	void f999D43();
	void ctorWin();
	void ctorCur();
};

#pragma code_seg(".text$0099B5BF")
bool Obj::f99B5BF(uint32_t code, bool on)
{
	uint32_t f;
	if (on)
		f = FLD(uint32_t, 4) | code;
	else
		f = FLD(uint32_t, 4) & ~code;
	FLD(uint32_t, 4) = f;
	if (FLD(void *, 0x18))
	{
		switch (code)
		{
		case 0x10:
			f99B50F(1, on);
			break;
		case 0x20:
			f99B50F(4, on);
			return true;
		case 0x40:
			f99B50F(2, on);
			return true;
		case 0x100:
			f99B50F(0x100, on);
			return true;
		case 0x200:
			f99B50F(0x400, on);
			return true;
		case 0x400:
			f99B50F(0x200, on);
			return true;
		}
	}
	{
		Obj *b = (Obj *)((char *)this - 0xd8);
		if (code == 0x1000)
		{
			if (on)
				b->f99933C();
			else
				b->f99A96E();
		}
		else if (code == 0x10000)
		{
			if (on)
				b->f999EB9();
			else
				b->f9993D7();
		}
		else
			return true;
		b->f99922F(((VS41 *)b)->s41(), ((VS42 *)b)->s42(), &FLD(char, 0x24));
		b->f999D43();
	}
	return true;
}
#pragma code_seg(".text$0099B6A5")
Obj *Obj::f99B6A5()
{
	ctorWin();
	char *e = (char *)this + 0xd8;
	*(volatile uint32_t *)e = 0xadc2b0;
	FLD(uint32_t, 0) = 0xadc678;
	*(volatile uint32_t *)e = 0xadc5f8;
	FLD(uint32_t, 0xdc) = 0;
	FLD(uint32_t, 0xe0) = 0;
	FLD(uint32_t, 0xe4) = 0;
	FLD(uint32_t, 0xe8) = 0;
	FLD(uint32_t, 0xec) = 0;
	FLD(uint32_t, 0xf0) = 0;
	FLD(uint32_t, 0xf4) = 2;
	FLD(uint32_t, 0xf8) = 0;
	FLD(uint32_t, 0x10c) = 0;
	FLD(uint32_t, 0x110) = 0;
	FLD(uint8_t, 0x114) = 4;
	FLD(uint8_t, 0x115) = 4;
	Obj *cur = (Obj *)&FLD(char, 0x11c);
	FLD(uint32_t, 0x118) = 0;
	cur->ctorCur();
	((Obj *)e)->f99B5BF(0x10, true);
	((Obj *)e)->f99B5BF(4, true);
	((Obj *)e)->f99B5BF(1, true);
	return this;
}
#pragma code_seg()
