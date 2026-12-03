// f13: batch h, /O2 part (0x992150 ...): gfx-system QI users.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

#define U(n) virtual void u##n() = 0;

struct IPm : Fill<12>
{
	virtual void s12() = 0;
	U(13) U(14) U(15)
	virtual void s16() = 0;
	U(17) U(18)
	virtual bool s19() = 0;
	virtual float s20() = 0;
};
struct IPmPtr
{
	IPmPtr() : p(0) {}
	~IPmPtr() { if (p) ((IR *)p)->rel(); }
	IPm *p;
	struct IR : Fill<2> { virtual void rel() = 0; };
	IPm **operator&() { if (p) { IPm *t = p; p = 0; ((IR *)t)->rel(); } return &p; }
};
class cIGZGfxSys { public: virtual bool QI(uint32_t, void **) = 0; };
cIGZGfxSys *RZGetGfxSys();
struct Base290 { void b290(); };

struct M : Fill<21>
{
	virtual void s21(int, int) = 0;
	virtual void s22(int, float) = 0;
	U(23) U(24) U(25) U(26) U(27) U(28) U(29) U(30) U(31) U(32) U(33) U(34) U(35) U(36) U(37) U(38) U(39)
	virtual void s40(int) = 0;
	U(41)
	virtual void s42() = 0;
	U(43)
	virtual void s44(int) = 0;
	virtual void s45(int) = 0;
};

struct Obj
{
	void fn992150();
	void fn9921D0();
};

#pragma code_seg(".text$00992150")
void Obj::fn992150()
{
	((Base290 *)this)->b290();
	IPmPtr p;
	if (RZGetGfxSys()->QI(0xc47b747c, (void **)&p))
	{
		if (FLD(uint8_t, 0xd5))
		{
			p.p->s12();
			FLD(uint8_t, 0xd5) = 0;
		}
		if (FLD(uint8_t, 0xd7))
		{
			p.p->s16();
			FLD(uint8_t, 0xd7) = 0;
		}
	}
}

#pragma code_seg(".text$009921D0")
void Obj::fn9921D0()
{
	IPmPtr p;
	FLD(uint8_t, 0xd6) = 1;
	if (RZGetGfxSys()->QI(0xc47b747c, (void **)&p))
	{
		p.p->s12();
		bool b = p.p->s19();
		FLD(uint8_t, 0xd6) = b;
		if (!b)
			FLD(float, 0xd0) = p.p->s20();
	}
	M *m = FLD(M *, 0xc4);
	m->s45(4);
	FLD(M *, 0xc4)->s44(0);
	FLD(M *, 0xc4)->s22(4, 0.5f);
	FLD(M *, 0xc4)->s45(5);
	FLD(M *, 0xc4)->s45(1);
	FLD(M *, 0xc4)->s21(4, 5);
	FLD(M *, 0xc4)->s40(0);
	FLD(M *, 0xc4)->s42();
}
#pragma code_seg()
