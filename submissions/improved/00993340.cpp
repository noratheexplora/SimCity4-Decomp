#include <vector>
struct Rect { int l, t, r, b; };
struct S32_91_006915E0 { int d[8]; };
struct Item { int x, y, u, v, w, h; };

struct cIGZDrawTarget
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetMode(int mode);
};
struct cIGZModeSource
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int GetMode();
};
struct cIGZItemList
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual int GetCount();
	virtual void vfn_0x10();
	virtual void GetEntry(int index, int *x, int *pos, Item **items, int *count);
};

struct cGZDrawContextRenderToSimGL
{
	char pad_0x00[0xbc];
	cIGZDrawTarget *target;
	cIGZItemList *list;
	char pad_0xc4[4];
	cIGZModeSource *modes;
	void CollectRects(std::vector<Rect> *rects, std::vector<S32_91_006915E0> *quads);
};

#pragma code_seg(".text$00993340")
void cGZDrawContextRenderToSimGL::CollectRects(std::vector<Rect> *rects, std::vector<S32_91_006915E0> *quads)
{
	cIGZDrawTarget *t = target;
	t->SetMode(modes->GetMode());
	int n = list->GetCount();
	for (int i = 0; i < n; i++)
	{
		int x;
		int pos[2];
		Item *items;
		int count;
		list->GetEntry(i, &x, pos, &items, &count);
		Rect r;
		r.l = x;
		r.t = count;
		r.r = pos[0];
		r.b = pos[1];
		rects->push_back(r);
		for (unsigned j = 0; j < (unsigned)count; j++, items++)
		{
			Item *it = items;
			S32_91_006915E0 q;
			q.d[0] = it->x;
			q.d[1] = it->y;
			q.d[2] = it->x + it->w;
			q.d[3] = it->y + it->h;
			q.d[4] = it->u;
			q.d[5] = it->v;
			q.d[6] = it->u + it->w;
			q.d[7] = it->v + it->h;
			quads->push_back(q);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00993340
