// flags: o1
// NM 009D0CB1 d14WinF2::DrawItem (cGZWinF2 item-draw helper, name inferred): orig 724 B, ours 698 B, 16 diff lines; entry address (idx*5<<2 then +base), 16-byte rect copy retained in esi/edi, GetRGB local-byte order, Measure arg setup (w kept in register)
// first draft: structurally complete; field names inferred (FLD offsets), interface slots Fill<N> placeholders.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define IFLD(p, t, o) (*(t *)((char *)(p) + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct d14Rect { int l, t, r, b; };

// the draw surface (cIGZWinDraw-like)
class d14IDraw : public Fill<6>
{
public:
	virtual bool Test(uint32_t flag) = 0;                         // slot 6
	virtual void Clear(uint32_t flag) = 0;                        // slot 7
	virtual void Pad8() = 0; virtual void Pad9() = 0; virtual void Pad10() = 0; virtual void Pad11() = 0;
	virtual void Pad12() = 0; virtual void Pad13() = 0; virtual void Pad14() = 0; virtual void Pad15() = 0;
	virtual void Pad16() = 0; virtual void Pad17() = 0;
	virtual void FillRect(uint32_t color, d14Rect *rc) = 0;        // slot 18
	virtual void Pad19() = 0; virtual void Pad20() = 0; virtual void Pad21() = 0; virtual void Pad22() = 0;
	virtual void Pad23() = 0; virtual void Pad24() = 0; virtual void Pad25() = 0; virtual void Pad26() = 0;
	virtual void Pad27() = 0; virtual void Pad28() = 0;
	virtual void DrawImage(uint32_t id, d14Rect *src, d14Rect *dst, int flags) = 0;   // slot 29
	virtual uint32_t MakeColor(int r, int g, int b) = 0;           // slot 30
	virtual void GetRGB(uint32_t color, uint8_t *r, uint8_t *g, uint8_t *b) = 0;      // slot 31
};

// per-item content provider (item +0x20)
class d14IProv : public Fill<48>
{
public:
	virtual int Measure(int x, int w) = 0;                          // slot 48
	virtual void Pad49() = 0; virtual void Pad50() = 0;
	virtual void Paint(d14IDraw *d, int x, int y, int x0, int w, int a, int b, int c, int e) = 0;  // slot 51
};

struct d14Item
{
	char pad0[0x0c];
	int x0;            // +0x0c
	int x1;            // +0x10
	char pad14[0x0c];
	d14IProv *prov;    // +0x20
	int a24, a28, a2c, a30;
	int i34, i38, i3c, i40;
	uint8_t b44, b45, b46, b47, b48, b49, b4a;
	char pad4b[0x0d];
	d14Rect rcClip;    // +0x58 (set at +0x5c)
	char pad68[0x04];
	d14Rect rcOut;     // +0x6c
	char pad7c[0x0c];
	int d88;
};

class d14WinF2
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual bool HasFlag(int f);                  // slot 4
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11();
	virtual int *GetRect();                       // slot 12
	void DrawItem(d14IDraw *draw, d14Item *item, int x, int y);
};

#pragma code_seg(".text$009D0CB1")
void d14WinF2::DrawItem(d14IDraw *draw, d14Item *item, int x, int y)
{
	d14Rect out;
	d14Rect r;
	if (HasFlag(4))
	{
		int idx = -1;
		if (item->b44 && item->d88)
		{
			if (item->i3c != -1)
				idx = item->i3c;
			if (item->b46 && item->i40 != -1)
				idx = item->i40;
		}
		else
		{
			if (item->i34 != -1)
				idx = item->i34;
			if (item->b46 && item->i38 != -1)
				idx = item->i38;
		}
		if (idx != -1)
		{
			char *ent = FLD(char *, 0x1b8) + ((idx * 5) << 2);
			uint32_t id = *(uint32_t *)ent;
			r = *(d14Rect *)(ent + 4);
			if (draw->Test(0x8010))
			{
				unsigned left = ((unsigned)(FLD(int, 0x12c) - r.r + r.l) >> 1) + x;
				unsigned top = ((unsigned)(FLD(int, 0x128) - r.b + r.t) >> 1) + y;
				out.l = left;
				out.t = top;
				out.r = (r.r - r.l) + left;
				out.b = (r.b - r.t) + top;
				draw->DrawImage(id, &r, &out, 0);
				draw->Clear(0x8010);
				item->rcOut = out;
				item->b4a = 1;
			}
		}
	}
	int w = item->x1 - item->x0;
	r.l = FLD(int, 0x134) + FLD(int, 0x12c) + x;
	r.t = y;
	r.r = item->prov->Measure(item->x0, w) + r.l + 3;
	r.b = FLD(int, 0x128) + y;
	if (item->b46)
	{
		if (draw->Test(0x8001))
		{
			out = r;
			if (FLD(uint8_t, 0x121))
			{
				uint8_t b1, g1, r1, b0, g0, r0;
				draw->GetRGB(FLD(uint32_t, 0x178), &r0, &g0, &b0);
				draw->GetRGB(FLD(uint32_t, 0x180), &r1, &g1, &b1);
				uint32_t c = draw->MakeColor((r0 + r1) >> 1, (g0 + g1) >> 1, (b0 + b1) >> 1);
				draw->FillRect(c, &r);
				out.b = (out.b + out.t * 3 + 2) >> 2;
				out.l = *GetRect();
				out.r = GetRect()[2];
				draw->FillRect(FLD(uint32_t, 0x180), &out);
			}
			else
				draw->FillRect(FLD(uint32_t, 0x180), &r);
			draw->Clear(0x8001);
		}
		item->prov->Paint(draw, r.l + 3, r.t + 1, item->x0, w, item->a28, item->a30, 0, 0);
	}
	else
		item->prov->Paint(draw, r.l + 3, r.t + 1, item->x0, w, item->a24, item->a2c, 0, 0);
	if (draw == FLD(d14IDraw *, 0x14c))
	{
		item->rcClip = r;
		item->b49 = 1;
	}
}
#pragma code_seg()
