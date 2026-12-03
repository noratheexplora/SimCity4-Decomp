// Fullscreen/active toggle of the driver (names inferred)
typedef unsigned char u8;
typedef unsigned int u32;

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct I1C : Fill<12> { virtual u8 Get() = 0; };                       // slot 12
struct ILock { virtual void a() = 0; virtual void Lock() = 0; virtual void Unlock() = 0; };
struct IC : Fill<9> { virtual void M9() = 0; virtual void M10() = 0; virtual void p11() = 0; virtual void p12() = 0; virtual void p13() = 0; virtual void p14() = 0; virtual void M15(void *r) = 0; };
struct IB : Fill<6> { virtual void M6() = 0; virtual void p7() = 0; virtual void p8() = 0; virtual void p9() = 0; virtual void p10() = 0; virtual void p11() = 0; virtual void p12() = 0; virtual void p13() = 0; virtual void p14() = 0; virtual IC *GetC() = 0; virtual void p16() = 0; virtual void p17() = 0; virtual void p18() = 0; virtual void p19() = 0; virtual void M20() = 0; };
struct IX100 : Fill<5> { virtual void M5() = 0; };

class cGfxX2
{
public:
	void Set98E790(u8 on);
	char pad[0x34];
	u32 mode;          // +0x34
	char pad2[0xa2 - 0x38];
	u8 flag;           // +0xa2
	char pad3[0x100 - 0xa3];
	IX100 *p100;       // +0x100
};

#pragma code_seg(".text$0098E790")
void cGfxX2::Set98E790(u8 on)
{
	if (on != ((I1C *)((char *)this + 0x1c))->Get())
	{
		ILock *lk = (ILock *)((char *)this + 0x38);
		lk->Lock();
		if (mode != 1)
			p100->M5();
		if (on)
		{
			IC *c = ((IB *)((char *)p100 + 0x4c))->GetC();
			int r[2];
			c->M9();
			c->M10();
			c->M15(r);
		}
		bool wasMode2 = mode == 2;
		flag = on;
		if (!wasMode2)
		{
			((IB *)((char *)p100 + 0x4c))->M20();
			((IB *)((char *)p100 + 0x4c))->M6();
		}
		lk->Unlock();
	}
}
#pragma code_seg()
