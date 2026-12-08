// flags: o1
// NM 009D7858 cTabWin2_152 iface slot 12 (tab rebuild): orig 778 B, ours 827 B, strict 262 loose 238; complete; remaining: reg alloc (orig this=esi, &objs=ebx, iterator=edi; ours this+4 CSE'd into edi, iterator ebx), slots
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include <vector>
#include <math.h>
#include "models/GZWinCore.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

class d16Sel : public Fill<0xC0 / 4>
{
public:
	virtual int mC0(const char *a, unsigned b) = 0;
};

struct d16Entry
{
	cRZString text;     // +0
	int32_t a14, a18, a1C, a20;
	int32_t id;         // +0x24
};

// a tab strip child: interface at +0, its cGZWin at +4
class d16TabsI : public cIGZUnknown
{
public:
	virtual void s3() = 0;
	virtual bool AddTab(cIGZString *text, int32_t id) = 0;   // slot 4
	virtual void Distribute() = 0;                            // slot 5
	virtual void SetSel(d16Sel *sel) = 0;                     // slot 6
};
struct d16Tabs : public d16TabsI
{
	void SetImage(cIGZUnknown *obj);   // 0x009D6C36
	cGZWin w;
};
struct d16TabsObj
{
	d16TabsObj();   // 0x009D774A
	char pad[0xFC];
};

class d16I12 : public Fill<12> { public: virtual bool Rebuild() = 0; };

class d16Q : public cGZWin
{
public:
	bool IsInitialized();   // 0x0099BC31
	std::list<d16Entry> texts;             // +0xD8
	std::list<d16Tabs *> objs;             // +0xDC
	d16Sel *objE0;                         // +0xE0
	cIGZUnknown *objImg;                   // +0xE4
	uint32_t halfW;                        // +0xE8
	uint32_t height;                       // +0xEC
	bool dirty;                            // +0xF0
	int32_t count;                         // +0xF4
};

class d16QP : public d16I12, public d16Q
{
public:
	virtual bool Rebuild();   // 0x009D7858
};

__declspec(selectany) extern const int kMinPadD = 4;

#pragma code_seg(".text$009D7858")
bool d16QP::Rebuild()
{
	if (dirty)
	{
		if (!IsInitialized())
			return false;
		std::list<d16Tabs *>::iterator oi;
		for (oi = objs.begin(); oi != objs.end(); ++oi)
		{
			d16Tabs *c = *oi;
			c->w.Shutdown();
			ChildDelete(&c->w);
		}
		objs.clear();
		count = 0;
		int32_t total = 0;
		int32_t maxW = 0;
		std::list<d16Entry>::iterator ti;
		for (ti = texts.begin(); ti != texts.end(); ++ti)
		{
			const char *sb = ti->text.begin();
			int32_t w = objE0->mC0(sb, ti->text.end() - sb);
			int32_t a = halfW >> 3;
			const int32_t &pad = std::max(kMinPadD, a);
			w = w + pad * 2 + 10;
			if (maxW < w)
				maxW = w;
			total += w;
		}
		if (total < 0)
			return false;
		if (maxW > GetW())
			return false;
		float ft = (float)total;
		int32_t gw = GetW();
		int32_t n = (int32_t)ceil(ft / gw);
		if (n < 1)
			n = 1;
		for (; n > 0; n--)
		{
			d16Tabs *c = (d16Tabs *)new d16TabsObj();
			c->AddRef();
			c->SetSel(objE0);
			c->SetImage(objImg);
			c->w.SetArea(0, 0, GetW(), height);
			ChildAdd(&c->w);
			c->w.SetFlag(0x800, true);
			objs.push_back(c);
			count++;
			c->Release();
		}
		oi = objs.begin();
		ti = texts.begin();
		for (; ti != texts.end(); ++ti)
		{
			if (oi == objs.end())
				oi = objs.begin();
			d16Entry *e = &*ti;
			while (!(*oi++)->AddTab(&e->text, e->id))
			{
				if (oi == objs.end())
				{
					d16Tabs *c = (d16Tabs *)new d16TabsObj();
					c->SetSel(objE0);
					c->SetImage(objImg);
					c->w.SetArea(0, 0, GetW(), height);
					ChildAdd(&c->w);
					objs.push_back(c);
					count++;
					oi = objs.begin();
				}
				e = &*ti;
			}
		}
		for (oi = objs.begin(); oi != objs.end(); ++oi)
			(*oi)->Distribute();
		SetH((height - 4) * count + 4);
		InvalidateSelfAndParents();
		dirty = false;
	}
	return true;
}
#pragma code_seg()
