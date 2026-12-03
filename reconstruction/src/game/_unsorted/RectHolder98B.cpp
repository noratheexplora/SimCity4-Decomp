// Rect holder at 0x98B870 (matched at /O2, so no flags line).
struct h1Rect { int l, t, r, b; };
struct h1Iface70 { virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10(const h1Rect *r) = 0; };

struct h1ColorTable
{
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual h1Iface70 *s7() = 0;   // slot 7 (0x1c)
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void s11(const h1Rect *r) = 0;
	virtual bool s12() = 0;   // slot 12 (0x30)
};
h1ColorTable *GetColorTable();   // 0x00913C1A

class h1RectHolder
{
public:
	char pad0[0x4c];
	h1Rect rect;   // +0x4c
	void SetRectFwd(const h1Rect *src);
};

// 0x0098B870: stores a rect at +0x4c, then forwards a copy to the colour table's child (ret 4)
#pragma code_seg(".text$0098B870")
void h1RectHolder::SetRectFwd(const h1Rect *src)
{
	h1ColorTable *ct = GetColorTable();
	h1Iface70 *q = ct ? ct->s7() : 0;
	rect = *src;
	if (q)
	{
		h1Rect tmp = *src;
		q->s10(&tmp);
	}
}
#pragma code_seg()
