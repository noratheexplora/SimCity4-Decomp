// flags: o1
// NM 009D2577 cGZWinF2::GZOnMouseMove: orig 933 B, ours 923 B, strict 318 loose 178; complete structure; remaining: register allocation (orig this=esi, iterator=edi, item/zero=ebx; ours this=ebx), slots (msg+rect share)
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include <vector>
#include <math.h>
#include "models/GZWinF2.h"

template <int N> struct Idx {};
template <int N> struct d16Fill : d16Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct d16Fill<0> {};

// the window manager's slot 41 (takes the drag window)
struct d16WinMgr : d16Fill<41> { virtual void Add(cIGZUnknown *w) = 0; };

class d16Surf : public cIGZUnknown
{
public:
	virtual bool Create(int32_t width, int32_t height, cGZPixelFormat format) = 0;   // 3
	virtual void Reset() = 0;   // 4
	virtual void s5() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // 6
	virtual void Unlock(uint32_t flags) = 0;   // 7
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
	virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void Fill(uint32_t color, int32_t a) = 0;   // 18
};

class d16Gfx : public cIGZUnknown
{
public:
	virtual bool CreateSurface(d16Surf **surface) = 0;   // slot 3
};
d16Gfx *d16GetGfx();     // 0x00913C1A

struct d16Rect
{
	char IsEmptyRect();   // 0x007C1870
	void Unite(const d16Rect *a, const d16Rect *b);   // 0x005DC980
	int32_t left, top, right, bottom;
};

struct d16Cell
{
	void DrawCell(cIGZWinSurface *s, cItemF2 *item, int32_t x, int32_t y);   // 0x009D0CB1
};

// the drag window (a 0xEC byte cGZWin descendant), constructor at 0x009CFD89
struct d16Drag
{
	d16Drag(cGZWinF2 *owner, std::vector<uint32_t> *items, d16Surf *image, uint32_t d, uint32_t e);   // 0x009CFD89
	char pad[0xEC];
};

#pragma code_seg(".text$009D2577")
bool cGZWinF2::GZOnMouseMove(int32_t x, int32_t z, uint32_t flags)
{
	if (!vec.empty() && (flags & 0x10))
	{
		cItemF2 *hit = ItemAtPoint(x, z);
		if (hit == 0 || !hit->b46)
		{
			bool ok = false;
			bool sent;
			{
				cGZMessage msg;
				msg.type = 0x1AF5A140;
				msg.data1 = GetID();
				msg.data2 = (uint32_t)&ok;
				msg.data3 = 0;
				sent = notificationTarget->DoMessage(msg);
			}
			if (sent && ok)
			{
				d16Rect u;
				u.left = u.top = u.right = u.bottom = 0;
				std::vector<cItemF2 *>::iterator it = vec.begin();
				for (; it != vec.end(); ++it)
				{
					cItemF2 *item = *it;
					d16Rect t;
					t.left = t.top = t.right = t.bottom = 0;
					if (item->b48)
					{
						if (t.IsEmptyRect())
							t = *(d16Rect *)&item->f4C;
						else
							t.Unite(&t, (d16Rect *)&item->f4C);
					}
					if (item->b4A)
					{
						if (t.IsEmptyRect())
							t = *(d16Rect *)&item->r6C;
						else
							t.Unite(&t, (d16Rect *)&item->r6C);
					}
					if (item->b49)
					{
						if (t.IsEmptyRect())
							t = *(d16Rect *)&item->r5C;
						else
							t.Unite(&t, (d16Rect *)&item->r5C);
					}
					u.left = std::min(u.left, t.left);
					u.right = std::max(u.right, t.right);
					u.bottom += int128;
				}
				d16Surf *surface;
				if (d16GetGfx()->CreateSurface(&surface))
				{
					if (surface->Create(u.right - u.left, u.bottom, cGZPixelFormat(1)))
					{
						if (surface->Lock(0x8001))
						{
							surface->Fill(-1, 0);
							surface->Unlock(0x8001);
						}
						std::vector<uint32_t> copy(*(std::vector<uint32_t> *)&vec);
						ClearFlags46();
						{
							int32_t y = 0;
							for (std::vector<uint32_t>::iterator i = copy.begin(), e = copy.end(); i != e; ++i)
							{
								((d16Cell *)this)->DrawCell((cIGZWinSurface *)surface, (cItemF2 *)*i, 0, y);
								y += int128;
							}
						}
						d16Drag *drag = new d16Drag(this, &copy, surface, 0, 0);
						((d16WinMgr *)GetWinMgr())->Add((cIGZUnknown *)drag);
						if (vec.begin() != vec.end())
						{
							int32_t prev = -2;
							int32_t first = (*vec.begin())->id;
							int32_t parentId = first;
							if (b121)
							{
								prev = first;
								parentId = GetItemFirstChild(first);
								cItemF2 *a = FindItem(first);
								cItemF2 *p = FindItem(parentId);
								if (a && p)
								{
									std::list<cItemF2 *>::iterator f = std::find(p->kids.begin(), p->kids.end(), a);
									if (f != p->kids.begin() && f != p->kids.end())
									{
										--f;
										prev = (*f)->id;
									}
									else
										prev = -2;
								}
							}
							ClearFlags46();
							for (std::vector<uint32_t>::iterator i = copy.begin(); i != copy.end(); ++i)
								Select(((cItemF2 *)*i)->id, false);
							SendMsgData(notificationTarget, 0x1AF5A141, GetID(), parentId, prev);
						}
						b121 = false;
						InvalidateSelfAndParents();
						surface->Reset();
					}
					surface->Release();
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
