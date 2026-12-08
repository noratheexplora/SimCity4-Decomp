// NM 008EB340 cSurf::GrabRect: orig 443 B, ours 412 B, 27 diff hunks; thiscall ret 0x14 vs ours, Fn8EAE90 real convention is eax=w,ecx=dst,edx=src (declared fastcall approx)
// NM 008EB500 cSurf::UploadRect: orig 760 B, ours 701 B, 29 diff hunks; dirty-tile grid marking loops are merged differently, tile tag math approximated
typedef unsigned int u32;
typedef unsigned char u8;

struct sLevel   // 0x2C bytes, array at cSurf+0x348
{
	char *data;        // 0x00
	u32 f4, f8;
	int x0, y0, x1, y1;   // 0x0C..0x18
	int strideX, pitch;   // 0x1C, 0x20
	int mode;          // 0x24 (0 = 32 bit, 1 = 16 bit)
	u32 f28;
};

struct sDesc { int kind; int bits; };

struct cIGZSurface
{
	virtual void v0();   // +0x0
	virtual void v1();   // +0x4
	virtual void Release();   // +0x8
	virtual bool QueryFormat(sDesc d, int w, int h);   // +0xC
	virtual void v4();   // +0x10
	virtual void v5();   // +0x14
	virtual bool Begin(int flags);   // +0x18
	virtual void End(int flags);   // +0x1C
	virtual void v8();   // +0x20
	virtual int GetWidth();   // +0x24
	virtual int GetHeight();   // +0x28
	virtual void v11();   // +0x2C
	virtual void v12();   // +0x30
	virtual void v13();   // +0x34
	virtual void GetDesc(sDesc *d);   // +0x38
	virtual void v15();   // +0x3C
	virtual void v16();   // +0x40
	virtual void v17();   // +0x44
	virtual void v18();   // +0x48
	virtual void v19();   // +0x4C
	virtual void v20();   // +0x50
	virtual void v21();   // +0x54
	virtual void v22();   // +0x58
	virtual void v23();   // +0x5C
	virtual void v24();   // +0x60
	virtual void v25();   // +0x64
	virtual void v26();   // +0x68
	virtual void v27();   // +0x6C
	virtual void v28();   // +0x70
	virtual void v29();   // +0x74
	virtual void v30();   // +0x78
	virtual void v31();   // +0x7C
	virtual void v32();   // +0x80
	virtual void v33();   // +0x84
	virtual int GetBits(int tok);   // +0x88
	virtual int GetPitchTok();   // +0x8C
	virtual void v36();   // +0x90
	virtual void v37();   // +0x94
	virtual void v38();   // +0x98
	virtual bool IsLocked();   // +0x9C
};

struct cIGZSvcHub { virtual void a(); virtual void b(); virtual void c(); virtual bool GetInterface(u32 iid1, u32 iid2, void *out); };

cIGZSvcHub *Fn90DDF1();   // 0x0090DDF1
void __fastcall Fn8EAE90(void *dst, void *src, int w, int srcPitch, int h);   // 0x008EAE90 (real convention: eax=w, ecx=dst, edx=src)

struct cSurf
{
	char pad0[0xa4];
	char *rowBase;       // 0xA4
	int rowPitch;        // 0xA8
	char pad1[0x198 - 0xAC];
	int width;           // 0x198
	int height;          // 0x19C
	char pad2[0x348 - 0x1a0];
	sLevel *levels;      // 0x348
	char pad3[0x3ec - 0x34c];
	u32 *grid;           // 0x3EC
	char pad4[0x410 - 0x3f0];
	int gridStride;      // 0x410

	void Fn8E0100();     // 0x008E0100
	cIGZSurface *GrabRect(int x, int y, int w, int h, cIGZSurface *s);   // 0x008EB340
	bool UploadRect(int lvl, int ox, int oy, int w, int h, int x, int y);   // 0x008EB500
};

#pragma code_seg(".text$008EB340")
cIGZSurface *cSurf::GrabRect(int x, int y, int w, int h, cIGZSurface *s)
{
	int x1 = w + y;
	int y1 = h + x;
	if (y < 0) y = 0;
	if (x < 0) x = 0;
	if (x1 > height) x1 = height;
	if (y1 > width) y1 = width;
	int cw = x1 - y;
	int ch = y1 - x;
	((cSurf *)((char *)this - 4))->Fn8E0100();
	if (s)
	{
		if (s->IsLocked())
		{
			sDesc d;
			d.kind = 3;
			d.bits = 0x10;
			s->GetDesc(&d);
			if (d.kind != 9)
				return 0;
			int sw = s->GetWidth();
			int sh = s->GetHeight();
			if (cw > sw) cw = sw;
			if (ch > sh) ch = sh;
		}
	}
	if (!s)
	{
		cIGZSvcHub *hub = Fn90DDF1();
		hub->GetInterface(0xc470d325, 0x20732180, &s);
		if (!s)
			return 0;
	}
	if (!s->IsLocked())
	{
		sDesc d;
		d.kind = 9;
		d.bits = 0x20;
		if (!s->QueryFormat(d, cw, ch))
		{
			s->Release();
			return 0;
		}
	}
	if (!s->Begin(0x8040))
	{
		s->Release();
		return 0;
	}
	char *p = rowBase + rowPitch * y + x * 4;
	Fn8EAE90(p, (void *)s->GetBits(s->GetPitchTok()), cw * 4, rowPitch, ch);
	s->End(0x8040);
	return s;
}

#pragma code_seg(".text$008EB500")
bool cSurf::UploadRect(int lvl, int ox, int oy, int w, int h, int x, int y)
{
	sLevel *L = &levels[lvl - 1];
	int dx = x - L->x0;
	int dy = y - L->y0;
	if (x < 0 || y < 0)
		return false;
	int x2 = x + w;
	if (x2 > height)
		return false;
	int y2 = y + h;
	if (y2 > width)
		return false;
	if (dx < 0 || dy < 0)
		return false;
	if (dx + w > L->x1 || dy + h > L->y1)
		return false;
	Fn8E0100();
	if (levels[lvl - 1].mode == 0)
	{
		int gy0 = x >> 4;
		int gy1 = (x2 - 1) >> 4;
		int gx0 = y >> 4;
		int gx1 = (y2 - 1) >> 4;
		u32 tag = ((u32)((x - ox) << 18) & 0xffc0000) + (((y - oy) << 8) & 0x3ff00) + (L->f4 << 28) + (L->f8 & 0xff);
		for (int r = gx0; r <= gx1; r++)
			for (int c = gy0; c <= gy1; c++)
				grid[gridStride * r + c] = tag;
		if (x & 0xf)
			for (int r = gx0; r <= gx1; r++)
				grid[gridStride * r + gy0] = 0;
		if (x2 & 0xf)
			for (int r = gx0; r <= gx1; r++)
				grid[gridStride * r + gy1] = 0;
		if (y & 0xf)
			for (int c = gy0; c <= gy1; c++)
				grid[gridStride * gx0 + c] = 0;
		if (y2 & 0xf)
			for (int c = gy0; c <= gy1; c++)
				grid[gridStride * gx1 + c] = 0;
	}
	L = &levels[lvl - 1];
	char *src = L->data + L->strideX * ox + L->pitch * oy;
	if (L->mode == 0)
	{
		Fn8EAE90(rowBase + rowPitch * y + x * 4, src, w * 4, L->pitch, h);
	}
	else if (L->mode == 1)
	{
		Fn8EAE90(rowBase + rowPitch * y + x * 2, src, w * 2, L->pitch, h);
	}
	return true;
}
#pragma code_seg()
