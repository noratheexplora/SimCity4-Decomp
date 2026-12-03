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
#pragma code_seg()
