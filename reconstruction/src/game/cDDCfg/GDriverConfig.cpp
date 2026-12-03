// Config-string unpackers of the DirectDraw-style driver (names inferred)
typedef unsigned int u32;
extern "C" unsigned int __cdecl strcspn(const char *, const char *);

template<int N> struct Idx {};
template<int N, class B> struct FillB : FillB<N - 1, B> { virtual void f(Idx<N>) = 0; };
template<class B> struct FillB<0, B> : B {};

struct cItemHead { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct cIItem2 : FillB<74, cItemHead> { virtual const char *Str() = 0; };   // slot 77
struct cIStrOut { virtual void s0(); virtual void s1(); virtual void s2(); virtual void Set(const char *p, u32 n) = 0; };
struct cIItemList { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual cIItem2 *At(u32 i) = 0; };

struct cPrim { virtual void p0(); };
class cDDCfg : public cPrim, public cIItemList
{
public:
	bool Unpack98E880(cIStrOut *a, cIStrOut *b, u32 idx);
	bool Unpack98E910(cIStrOut *a, cIStrOut *b);
	char pad2[0x80 - 8];
	cIItem2 *item;       // +0x80
};

#pragma code_seg(".text$0098E880")
bool cDDCfg::Unpack98E880(cIStrOut *a, cIStrOut *b, u32 idx)
{
	cIItem2 *it = At(idx);
	if (it)
	{
		it->AddRef();
		const char *p = it->Str();
		p += strcspn(p, "\n") + 1;
		u32 n = strcspn(p, "\n");
		a->Set(p, n);
		p += n + 1;
		u32 m = strcspn(p, "\n");
		b->Set(p, m);
		it->Release();
		return true;
	}
	return false;
}
#pragma code_seg(".text$0098E910")
bool cDDCfg::Unpack98E910(cIStrOut *a, cIStrOut *b)
{
	if (item)
	{
		const char *p = item->Str();
		p += strcspn(p, "\n") + 1;
		u32 n = strcspn(p, "\n");
		a->Set(p, n);
		p += n + 1;
		u32 m = strcspn(p, "\n");
	b->Set(p, m);
		return true;
	}
	return false;
}
#pragma code_seg()
