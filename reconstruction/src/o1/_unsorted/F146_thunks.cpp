// flags: o1
// Forwarding thunks of the secondary interface at +0x18 of the cAdSnd40
// family (secondary vtable 0xAD285C): the interface's selector at +4 picks
// which method of the outer object receives the three arguments.
typedef unsigned int u32;
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cOuterF146 : Fill<12>
{
	virtual bool M30(u32 a, u32 b, u32 c) = 0;
	virtual bool M34(u32 a, u32 b, u32 c) = 0;
	virtual bool M38(u32 a, u32 b, u32 c) = 0;
	virtual bool M3C(u32 a, u32 b, u32 c) = 0;
};

struct cSecF146
{
	void *vp;
	u32 sel;
	bool DispA(u32 a, u32 b, u32 c);   // 0x0093FF4A
	bool DispB(u32 a, u32 b, u32 c);   // 0x0093FF76
	bool DispC(u32 a, u32 b, u32 c);   // 0x0093FFA2
};

#pragma code_seg(".text$0093FF4A")
bool cSecF146::DispA(u32 a, u32 b, u32 c)
{
	switch (sel)
	{
	case 0x0B9EB87E:
		return ((cOuterF146 *)((char *)this - 0x18))->M38(a, b, c);
	case 0x0B8D821A:
		return ((cOuterF146 *)((char *)this - 0x18))->M34(a, b, c);
	}
	return false;
}

#pragma code_seg(".text$0093FF76")
bool cSecF146::DispB(u32 a, u32 b, u32 c)
{
	switch (sel)
	{
	case 0xEBFEE349:
		return ((cOuterF146 *)((char *)this - 0x18))->M3C(a, b, c);
	case 0xEBFEE345:
		return ((cOuterF146 *)((char *)this - 0x18))->M38(a, b, c);
	}
	return false;
}

#pragma code_seg(".text$0093FFA2")
bool cSecF146::DispC(u32 a, u32 b, u32 c)
{
	switch (sel)
	{
	case 0xEBFEE349:
		return ((cOuterF146 *)((char *)this - 0x18))->M30(a, b, c);
	case 0xEBFEE345:
		return ((cOuterF146 *)((char *)this - 0x18))->M34(a, b, c);
	}
	return false;
}
#pragma code_seg()
