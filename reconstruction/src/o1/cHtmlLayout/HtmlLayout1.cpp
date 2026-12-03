// flags: o1
// More small helpers of the in-game browser item classes (0x908000-0x90A000);
// class and member names are inferred, offsets are exact.
#include <algorithm>

#define FLD(T, off) (*(T *)((char *)this + (off)))

unsigned long RZClock(void);   // 0x00932A45 (cdecl)

struct PVec
{
	int *b;
	int *e;
	int size() const { return (int)(e - b); }
};
struct cRZRect
{
	int l, t, r, b;
};
class cHtmlCtx
{
public:
	void Op1BB(int v);                                      // 0x008FE1BB
	void OpDF8C(const cRZRect *src, cRZRect *dst);          // 0x008FDF8C
};

class cOwnerV
{
public:
	virtual void q0();
	virtual unsigned AddRef();
	virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5();
	virtual void q6(); virtual void q7(); virtual void q8();
	virtual int GetW();    // slot 9 (+0x24)
	virtual int GetH();    // slot 10 (+0x28)
};
class cSurfV
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
	virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
	virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
	virtual void s32(); virtual void s33(); virtual void s34();
	virtual int V8C();                 // slot 35 (+0x8C)
	virtual void s36();
	virtual int V94(int a, int b);     // slot 37 (+0x94)
	virtual int V98();                 // slot 38 (+0x98)
};
class cHtmlLayout
{
public:
	void Ext70C(int idx, int v);        // 0x00909A93
	int MaxChildCount();                // 0x009097F8
	void DrawBlink(cHtmlCtx *ctx);      // 0x0090987E
	void Layout(cHtmlCtx *ctx, const cRZRect *r);   // 0x00909837
	void DrawChildren(cHtmlCtx *ctx);   // 0x00909263
	void Sub299(cHtmlCtx *ctx);         // 0x00909299
	void Sub2BE();                      // 0x009092BE
	void Sub089(cHtmlCtx *ctx);         // 0x00909089
	int SetOwner(cOwnerV *o);          // 0x009082FB
	void GetRange(int *out0, int *out1);   // 0x00908641
};

#pragma code_seg(".text$00909A93")
void cHtmlLayout::Ext70C(int idx, int v)
{
	int *p = (int *)(FLD(char *, 0x70) + idx * 0x1c);
	p[2] = std::max(p[2], v);
	p[3] = std::min(p[3], v);
}

#pragma code_seg(".text$009097F8")
int cHtmlLayout::MaxChildCount()
{
	int m = 0;
	for (char **it = FLD(char **, 0x4c); it != FLD(char **, 0x50); ++it)
	{
		char *obj = *it;
		int n = ((PVec *)(obj + 0x28))->size();
		m = std::max(m, n);
	}
	return m;
}

#pragma code_seg(".text$0090987E")
void cHtmlLayout::DrawBlink(cHtmlCtx *ctx)
{
	if (RZClock() % 1000 > 500)
		DrawChildren(ctx);
}

#pragma code_seg(".text$00909837")
void cHtmlLayout::Layout(cHtmlCtx *ctx, const cRZRect *r)
{
	Sub299(ctx);
	ctx->Op1BB(1);
	Sub2BE();
	FLD(bool, 8) = true;
	ctx->OpDF8C(r, &FLD(cRZRect, 0xc));
	Sub089(ctx);
	FLD(bool, 9) = true;
}

#pragma code_seg(".text$009082FB")
int cHtmlLayout::SetOwner(cOwnerV *o)
{
	int oldW = FLD(int, 0xc);
	int oldH = FLD(int, 0x10);
	FLD(cOwnerV *, 4) = o;
	if (o)
	{
		o->AddRef();
		if (!FLD(int, 0xc))
			FLD(int, 0xc) = FLD(cOwnerV *, 4)->GetW();
		if (!FLD(int, 0x10))
			FLD(int, 0x10) = FLD(cOwnerV *, 4)->GetH();
	}
	if (oldW == FLD(int, 0xc) && oldH == FLD(int, 0x10))
		return 0;
	return 1;
}

#pragma code_seg(".text$00908641")
void cHtmlLayout::GetRange(int *out0, int *out1)
{
	int x = FLD(cSurfV *, 0x18)->V94(0, 0);
	int y = FLD(cSurfV *, 0x18)->V8C();
	*out1 = std::max(y, x);
	int z = FLD(cSurfV *, 0x18)->V98();
	*out0 = std::min(*out1, z);
}

#pragma code_seg()
