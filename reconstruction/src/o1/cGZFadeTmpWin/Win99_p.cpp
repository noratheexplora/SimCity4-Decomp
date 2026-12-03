// flags: o1
// f36: cGZWin-derived window helper (0x99CBB0), stand-in structs.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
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
struct W;
struct Q14 : Fill<14> { virtual void s14(void *) = 0; };
VS(11, Q14 *, ())
VS(10, Q14 *, ())
VS(48, int, ())
VS(50, int, ())
VS(54, void, (int))
VS(30, void, (void *, int))
VS(101, IQI *, ())
VS(95, void, ())
VS(110, void, (int *, int *))

struct Obj
{
	bool f99CBB0(W *);
	void f99CAAD(int, int);
};

#pragma code_seg(".text$0099CBB0")
bool Obj::f99CBB0(W *w)
{
	if (((VS11 *)w)->s11())
	{
		((VS11 *)w)->s11()->s14(this);
		((VS54 *)this)->s54(((VS48 *)w)->s48());
		((VS30 *)this)->s30(w, 0);
	}
	else
	{
		((VS10 *)this)->s10()->s14(this);
		((VS54 *)this)->s54(((VS50 *)w)->s50());
	}
	uint32_t *f = &FLD(uint32_t, 0xc8);
	*f = (*f & 0xfffbffff) | 0x230021;
	IQI *c = ((VS101 *)w)->s101();
	FLD(IQI *, 0x64) = c;
	if (c)
		c->AddRef();
	((VS95 *)this)->s95();
	int x, y;
	((VS110 *)w)->s110(&x, &y);
	f99CAAD(0xff, -y);
	return true;
}
#pragma code_seg()
