// f13: batch d (class with a GZWin-ish member object at +0xC4; factory for 0xE3094DC8).
namespace std { template <class T> inline const T &min(const T &a, const T &b) { return b < a ? b : a; } }
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cRZRect { int l, t, r, b; };
struct E18 { char b[0x18]; };
struct O74 : Fill<74> { virtual void s74(int, int, int, int) = 0; };
struct O40 : Fill<40> { virtual void s40(int) = 0; virtual bool s41() = 0; };
struct O3 : Fill<3> { virtual void s3(int, int, int) = 0; virtual void g4() = 0; virtual void s5(int, int, E18 *) = 0; };

class IQI
{
public:
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
struct T920E0 { T920E0(); virtual bool QI(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); char pad[0xdc - 4]; };

struct Obj
{
	void fn992F10(const cRZRect *r);
	bool fn992F50();
	void fn993170(E18 *data, int n);
	void fn9931F0(E18 *data, int n);
};
struct Fac { bool fn993270(IQI *host, void **out); };

#pragma code_seg(".text$00992F10")
void Obj::fn992F10(const cRZRect *r)
{
	FLD(uint8_t, 0xd5) = 1;
	((O74 *)FLD(void *, 0xc4))->s74(r->l, FLD(int, 0x10) - r->b, r->r - r->l, r->b - r->t);
}

#pragma code_seg(".text$00992F50")
bool Obj::fn992F50()
{
	FLD(uint8_t, 0xd5) = 1;
	((O40 *)FLD(void *, 0xc4))->s40(1);
	return ((O40 *)FLD(void *, 0xc4))->s41();
}

#pragma code_seg(".text$00993170")
void Obj::fn993170(E18 *data, int n)
{
	if (n > 0)
	{
		int c = 0x7fe;
		do
		{
			int k = std::min(n, c);
			((O3 *)FLD(void *, 0xc4))->s5(0xa, 0x18, data);
			((O3 *)FLD(void *, 0xc4))->s3(0, 0, k);
			data += k;
			n -= k;
		} while (n > 0);
	}
	FLD(uint8_t, 0xd7) = 1;
}

#pragma code_seg(".text$009931F0")
void Obj::fn9931F0(E18 *data, int n)
{
	if (n > 0)
	{
		int c = 0x800;
		do
		{
			int k = std::min(n, c);
			((O3 *)FLD(void *, 0xc4))->s5(0xa, 0x18, data);
			((O3 *)FLD(void *, 0xc4))->s3(6, 0, k);
			data += k;
			n -= k;
		} while (n > 0);
	}
	FLD(uint8_t, 0xd7) = 1;
}

#pragma code_seg(".text$00993270")
bool Fac::fn993270(IQI *host, void **out)
{
	IQI *t = 0;
	if (host->QI(0xe3094dc8, (void **)&t))
	{
		T920E0 *o = new T920E0;
		*out = o;
		o->AddRef();
		if (t)
			t->Release();
		return true;
	}
	if (t)
		t->Release();
	return false;
}
#pragma code_seg()
