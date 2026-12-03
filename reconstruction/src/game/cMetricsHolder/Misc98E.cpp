// Misc small members around 0x98ED00 (names inferred)
typedef unsigned int u32;

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cIGZFramework : Fill<5> { virtual void a5(u32, u32, void *) = 0; };
cIGZFramework *RZGetFramework();
struct IImg : Fill<9> { virtual void s9() = 0; };
struct cImgSvcPtr
{
	cImgSvcPtr() : p(0)
	{
		cIGZFramework *fw = RZGetFramework();
		if (fw)
			fw->a5(0xeb2ea3cb, 0x4b2ea3b3, &p);
	}
	~cImgSvcPtr();
	IImg *p;
};
struct cIMsg : Fill<4> { virtual u32 Type() = 0; };

struct S2 { u32 a, b; };
struct cIMetrics : Fill<15> { virtual void m15(S2 *out) = 0; };
class cMetricsHolder
{
public:
	S2 *Get98ED70(S2 *out);
	char pad[0xe4];
	cIMetrics *m;
};

class cTreeBase
{
public:
	struct N { u32 pad[2]; N *left; N *right; };
	void Erase98EF10(N *x);
};
void __cdecl RZSTLFree(void *);

#pragma code_seg(".text$0098ED10")
bool __stdcall Handle98ED10(cIMsg *msg)
{
	if (msg->Type() == 0x8acaa95f)
	{
		cImgSvcPtr s;
		if (s.p)
			s.p->s9();
	}
	return true;
}
#pragma code_seg(".text$0098ED70")
S2 *cMetricsHolder::Get98ED70(S2 *out)
{
	if (m)
	{
		m->m15(out);
		return out;
	}
	S2 t;
	t.b = 16;
	t.a = 1;
	*out = t;
	return out;
}
#pragma code_seg(".text$0098EF10")
void cTreeBase::Erase98EF10(N *x)
{
	while (x)
	{
		Erase98EF10(x->right);
		N *y = x->left;
		RZSTLFree(x);
		x = y;
	}
}
#pragma code_seg()
