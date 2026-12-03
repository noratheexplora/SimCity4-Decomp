// flags: o1
// f36: small window-class methods 0x998EAA-0x9991D7 (stand-in structs).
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
struct R16 { int a, b, c, d; };

VS(37, int, (int, int))
VS(92, void, ())
VS(3, void *, ())
VS(42, int, ())
VS(74, void, (const void *))
VS(59, void, (int *, int *))
VS(121, void, (int, int))
VS(67, bool, (int))
VS(144, bool, (int, int, int, int, int))
VS(19, bool, (int))
VS(22, int, ())
VS(26, bool, (int, int))
VS(7, void, ())

struct Obj
{
	bool f998EAA(int *, int *, int *, int *);
	bool f998ECA(uint32_t, void **);
	bool f998EDC(IQI *);
	bool f998F1D(int *, int *);
	void f998FB0(const void *);
	void SetCaptionD(const void *);
	void f998FD7(int, int);
	bool f999004(int, int);
	bool f999039(int, int, int);
	bool ReleaseMouseD();
	bool f999055(uint32_t);
	bool f999065(R16 *);
	bool f999079(R16 *);
	uint32_t f99908D();
	bool f999093(uint32_t, void **);
	void f9990A5();
	bool f9990B0(int, IQI *);
	bool f9990EC(IQI *);
	bool f99911A(int *, int *);
	bool f999131(IQI **);
	bool f99914B(int *);
	bool f999159(int);
	uint32_t f999165();
	bool f999169(int, int);
	bool f999180(int, int *);
	bool f99919B(uint8_t, uint8_t);
	bool f9991AE(int *, int *);
	bool f9991C7(int, int, int, int);
	bool f9991D7(int *, int *, int *, int *);
};

#pragma code_seg(".text$00998EAA")
bool Obj::f998EAA(int *a, int *b, int *c, int *d)
{
	*a = 4; *b = 4; *c = 4; *d = 4;
	return true;
}
#pragma code_seg(".text$00998ECA")
bool Obj::f998ECA(uint32_t a, void **b)
{
	if (FLD(IQI *, 8))
		return FLD(IQI *, 8)->QI(a, b);
	return false;
}
#pragma code_seg(".text$00998EDC")
bool Obj::f998EDC(IQI *p)
{
	if (FLD(IQI *, 0xf8) != p)
	{
		if (p) p->AddRef();
		if (FLD(IQI *, 0xf8)) FLD(IQI *, 0xf8)->Release();
		FLD(IQI *, 0xf8) = p;
		((VS92 *)this)->s92();
	}
	return true;
}
#pragma code_seg(".text$00998F1D")
bool Obj::f998F1D(int *a, int *b)
{
	*a = 0x80;
	*b = 8;
	if (FLD(void *, 0xf8))
	{
		int v = ((VS37 *)FLD(void *, 0xf8))->s37(0, 0) + 8;
		if (*b < v) *b = v;
	}
	if (FLD(void *, 0x110))
	{
		int v = ((VS42 *)((VS3 *)FLD(void *, 0x110))->s3())->s42() + 2;
		if (*b < v) *b = v;
	}
	return true;
}
#pragma code_seg(".text$00998FB0")
void Obj::f998FB0(const void *a)
{
	SetCaptionD(a);
	if (FLD(void *, 0xf0))
		((VS74 *)FLD(void *, 0xf0))->s74(a);
}
#pragma code_seg(".text$00998FD7")
void Obj::f998FD7(int x, int y)
{
	((VS59 *)this)->s59(&x, &y);
	((VS121 *)this)->s121(x, y);
}
#pragma code_seg(".text$00999004")
bool Obj::f999004(int a, int b)
{
	if (((VS67 *)this)->s67(0x1000))
		return false;
	return ((VS144 *)this)->s144(FLD(int, 0x4c), 6, a, b, 0);
}
#pragma code_seg(".text$00999039")
bool Obj::f999039(int, int, int)
{
	if (FLD(int, 0xe0))
	{
		FLD(int, 0xe0) = 0;
		ReleaseMouseD();
		return true;
	}
	return false;
}
#pragma code_seg(".text$00999055")
bool Obj::f999055(uint32_t m)
{
	return (FLD(uint32_t, 4) & m) != 0;
}
#pragma code_seg(".text$00999065")
bool Obj::f999065(R16 *p)
{
	*p = FLD(R16, 0x24);
	return true;
}
#pragma code_seg(".text$00999079")
bool Obj::f999079(R16 *p)
{
	FLD(R16, 0x24) = *p;
	return true;
}
#pragma code_seg(".text$0099908D")
uint32_t Obj::f99908D()
{
	return 0x4386d516;
}
#pragma code_seg(".text$00999093")
bool Obj::f999093(uint32_t a, void **b)
{
	if (!FLD(IQI *, 0x34))
		return false;
	return FLD(IQI *, 0x34)->QI(a, b);
}
#pragma code_seg(".text$009990A5")
void Obj::f9990A5()
{
	((VS7 *)&FLD(char, 0xd8))->s7();
}
#pragma code_seg(".text$009990B0")
bool Obj::f9990B0(int a, IQI *p)
{
	if (p != FLD(IQI *, 0x20) || a != FLD(int, 0x1c))
	{
		if (p) p->AddRef();
		if (FLD(IQI *, 0x20)) FLD(IQI *, 0x20)->Release();
		FLD(IQI *, 0x20) = p;
		FLD(int, 0x1c) = a;
	}
	return true;
}
#pragma code_seg(".text$009990EC")
bool Obj::f9990EC(IQI *p)
{
	if (p != FLD(IQI *, 0x20))
	{
		if (p) p->AddRef();
		if (FLD(IQI *, 0x20)) FLD(IQI *, 0x20)->Release();
		FLD(IQI *, 0x20) = p;
	}
	return true;
}
#pragma code_seg(".text$0099911A")
bool Obj::f99911A(int *a, int *b)
{
	*a = FLD(int, 0x1c);
	*b = FLD(int, 0x20);
	return true;
}
#pragma code_seg(".text$00999131")
bool Obj::f999131(IQI **pp)
{
	if (pp)
	{
		*pp = FLD(IQI *, 0x20);
		FLD(IQI *, 0x20)->AddRef();
	}
	return true;
}
#pragma code_seg(".text$0099914B")
bool Obj::f99914B(int *a)
{
	*a = FLD(int, 0x1c);
	return true;
}
#pragma code_seg(".text$00999159")
bool Obj::f999159(int a)
{
	FLD(int, 0x1c) = a;
	return true;
}
#pragma code_seg(".text$00999165")
uint32_t Obj::f999165()
{
	return FLD(uint32_t, 0x38);
}
#pragma code_seg(".text$00999169")
bool Obj::f999169(int a, int b)
{
	if (a) return false;
	return ((VS19 *)this)->s19(b);
}
#pragma code_seg(".text$00999180")
bool Obj::f999180(int a, int *b)
{
	if (a) return false;
	*b = ((VS22 *)this)->s22();
	return true;
}
#pragma code_seg(".text$0099919B")
bool Obj::f99919B(uint8_t a, uint8_t b)
{
	FLD(uint8_t, 0x3c) = a;
	FLD(uint8_t, 0x3d) = b;
	return true;
}
#pragma code_seg(".text$009991AE")
bool Obj::f9991AE(int *a, int *b)
{
	*a = FLD(uint8_t, 0x3c);
	*b = FLD(uint8_t, 0x3d);
	return true;
}
#pragma code_seg(".text$009991C7")
bool Obj::f9991C7(int a, int b, int, int)
{
	return ((VS26 *)this)->s26(a, b);
}
#pragma code_seg(".text$009991D7")
bool Obj::f9991D7(int *a, int *b, int *c, int *d)
{
	*a = FLD(uint8_t, 0x3c);
	*b = FLD(uint8_t, 0x3d);
	*c = FLD(uint8_t, 0x3c);
	*d = FLD(uint8_t, 0x3d);
	return true;
}
#pragma code_seg()
