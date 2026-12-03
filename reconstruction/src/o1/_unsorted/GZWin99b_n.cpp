// flags: o1
// Enable/disable of a notification hook (names inferred; offsets only).
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

class cIHook : public cIGZUnknown
{
public:
	virtual void s3();
	virtual unsigned m10();
	virtual void s5();
	virtual void m18(void *p, bool on);
};
class cISvcP : public cIGZUnknown {};
struct SvcP
{
	cISvcP *p;
	SvcP();     // 0x005C3EB0
	~SvcP();    // 0x005C3EE0
	operator cISvcP *() const { return p; }
};

struct HookUser
{
	char pad[0x29];
	bool b29;
	char pad2[0x90 - 0x2a];
	char f90[8];
	unsigned f98;
	void f996126(bool on);
};

#pragma code_seg(".text$00996126")
void HookUser::f996126(bool on)
{
	if (b29 != on)
	{
		b29 = on;
		if (on)
		{
			SvcP sp;
			cISvcP *s = sp;
			cIHook *h;
			if (s)
			{
				h = 0;
				if (s->QueryInterface(0xe46397db, (void **)&h))
				{
					f98 = h->m10();
					h->m18(f90, true);
				}
				if (h)
					h->Release();
			}
		}
		else
		{
			SvcP sp;
			cISvcP *s = sp;
			cIHook *h;
			if (s)
			{
				h = 0;
				if (s->QueryInterface(0xe46397db, (void **)&h))
					h->m18(f90, false);
				if (h)
					h->Release();
			}
			f98 = 0;
		}
	}
}
#pragma code_seg()
