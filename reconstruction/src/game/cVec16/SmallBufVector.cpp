// Small-buffer vectors (names inferred)
typedef unsigned int u32;
typedef unsigned short u16;
struct E24 { u32 d[6]; };
struct tag_t {};
inline void *operator new(unsigned int, void *p, tag_t) { return p; }
void *__cdecl operator new[](unsigned int);
void __cdecl operator delete[](void *);

class cVec24
{
public:
	cVec24(u32 n);
	void Reserve(u32 n);
	E24 *b, *e, *c, *h;
	E24 buf[64];
};

class cVec16
{
public:
	cVec16(u32 n);
	void Reserve(u32 n);
	u16 *b, *e, *c, *h;
	u16 buf[96];
};

#pragma code_seg(".text$0098EDB0")
void cVec24::Reserve(u32 n)
{
	if (n >= (u32)(c - b))
	{
		E24 *nb = (E24 *)operator new[](n * sizeof(E24));
		E24 *d = nb;
		for (E24 *s = b; s != e; ++s)
			new (d++, tag_t()) E24(*s);
		while (e > b)
			--e;
		operator delete[](h);
		e = d;
		h = nb;
		b = nb;
		c = nb + n;
	}
}
#pragma code_seg(".text$0098EE80")
void cVec16::Reserve(u32 n)
{
	if (n >= (u32)(c - b))
	{
		u16 *nb = (u16 *)operator new[](n * sizeof(u16));
		u16 *d = nb;
		for (u16 *s = b; s != e; ++s)
			new (d++, tag_t()) u16(*s);
		while (e > b)
			--e;
		operator delete[](h);
		e = d;
		h = nb;
		b = nb;
		c = nb + n;
	}
}
#pragma code_seg(".text$0098F020")
cVec24::cVec24(u32 n)
{
	e = b = buf;
	c = buf + 64;
	h = 0;
	Reserve(n);
	e = b + n;
}
#pragma code_seg(".text$0098F060")
cVec16::cVec16(u32 n)
{
	e = b = buf;
	c = buf + 96;
	h = 0;
	Reserve(n);
	e = b + n;
}
#pragma code_seg()
