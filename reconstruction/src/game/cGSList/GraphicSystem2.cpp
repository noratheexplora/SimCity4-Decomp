// Small members of the graphic system object (names inferred)
typedef unsigned int u32;

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};

struct cIItem : Fill<77> { virtual u32 GetValue() = 0; };   // slot 77 (+0x134)
struct cIOut : Fill<4> { virtual void Set(u32 v) = 0; };    // slot 4 (+0x10)
struct cIBase : Fill<5> { virtual cIItem *At(u32 i) = 0; }; // slot 5 (+0x14)

class cGSQ
{
public:
	virtual void s0();
	virtual u32 AddRef();
	bool QI98AD80(u32 iid, void **out);
	bool Base98DEF0(u32 iid, void **out);
};

class cGSList
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual u32 Count();
	bool Get98AFF0(u32 idx, cIOut *out);
	bool Has98B040(u32 idx, u32 a, u32 b, u32 c, u32 d, u32 e);
};

#pragma code_seg(".text$0098AD80")
bool cGSQ::QI98AD80(u32 iid, void **out)
{
	if (iid != 0x5AD24C36)
		return Base98DEF0(iid, out);
	*out = this ? (char *)this + 0x174 : 0;
	AddRef();
	return true;
}
#pragma code_seg(".text$0098AFF0")
bool cGSList::Get98AFF0(u32 idx, cIOut *out)
{
	if (idx < Count())
	{
		cIBase *base = (cIBase *)((char *)this - 0x154);
		cIItem *it = base->At(idx);
		if (it)
		{
			out->Set(it->GetValue());
			return true;
		}
	}
	return false;
}
#pragma code_seg(".text$0098B040")
bool cGSList::Has98B040(u32 idx, u32 a, u32 b, u32 c, u32 d, u32 e)
{
	if (idx < Count())
	{
		cIBase *base = (cIBase *)((char *)this - 0x154);
		return base->At(idx) != 0;
	}
	return false;
}
#pragma code_seg()
