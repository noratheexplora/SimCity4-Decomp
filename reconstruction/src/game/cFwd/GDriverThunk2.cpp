// Forwarding thunk to the secondary interface at +4 (names inferred)
typedef unsigned int u32;
struct IS4 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual u32 M4(); };
class cFwd
{
public:
	virtual void p0();
	u32 Fwd98E870();
};
#pragma code_seg(".text$0098E870")
u32 cFwd::Fwd98E870()
{
	return ((IS4 *)((char *)this + 4))->M4();
}
#pragma code_seg()
