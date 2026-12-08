// flags: o1
// Small framework methods near 0x994A40 / 0x995F92 (class names inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef void *HIMC;
extern "C" {
HIMC __stdcall ImmGetContext(void *hwnd);
int __stdcall ImmNotifyIME(HIMC, uint32_t, uint32_t, uint32_t);
int __stdcall ImmReleaseContext(void *hwnd, HIMC);
}

struct Span16
{
	uint16_t *b, *e;
	__forceinline bool empty() const { return b == e; }
	__forceinline uint16_t *first() const { return b; }
	__forceinline int size() const { return e - b; }
};
struct SvcUser
{
	void Init994A40();
	uint16_t *p0;
	int f4;
	int f8;
	char pad0c[0x14 - 0xc];
	Span16 span;
	char pad1c[4];
	int f20;
};

#pragma code_seg(".text$00994A40")
void SvcUser::Init994A40()
{
	int n;
	if (span.empty())
	{
		p0 = 0;
		f4 = 0;
		n = 0;
	}
	else
	{
		p0 = span.first();
		f4 = f20;
		n = span.size();
	}
	f8 = n;
}

class cImeWin
{
public:
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual bool IsImeOn();   // slot 14 (+0x38)
	bool SetImeOpen(bool open);
	char pad04[0x98 - 4];
	void *hwnd;
};

#pragma code_seg(".text$00995F92")
bool cImeWin::SetImeOpen(bool open)
{
	if (open != IsImeOn())
	{
		int r = 0;
		HIMC ctx = ImmGetContext(hwnd);
		if (open)
		{
			if (ctx)
				r = ImmNotifyIME(ctx, 0x10, 0, 0);
			else
				return false;
		}
		else
		{
			if (ctx)
				r = ImmNotifyIME(ctx, 0x11, 0, 0);
			else
				return false;
		}
		ImmReleaseContext(hwnd, ctx);
		return r != 0;
	}
	return true;
}
#pragma code_seg()
