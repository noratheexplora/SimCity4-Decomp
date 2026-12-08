// Software GL driver (nSGLDX7::cGDriver, names inferred): copy a rectangle of an off-screen
// slot surface to the frame buffer, and the 2D copy helper they share.
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma function(memset)

void __cdecl FastCopy(const void *src, void *dst, int n);   // 0x008DDFB0 (thunk through [0xB16104])
void __cdecl FastCopyEnd();                                 // 0x008DDFC0 (thunk through [0xB5CA90])

struct cDX7Obj { void Fn8E0100(); };   // 0x008E0100 (flush pending primitives)

struct sSurf
{
	u8 *data;     // +0x00
	u32 id;       // +0x04
	u32 f08, f0c, f10;
	i32 w, h;     // +0x14, +0x18 allocated size
	u32 bpp;      // +0x1c bytes per pixel
	u32 pitch;    // +0x20
	u32 format;   // +0x24 (0 = 32 bit, 1 = 16 bit)
	u32 f28;
};

#pragma code_seg(".text$008EAE90")
static void Copy2D(const u8 *src, u8 *dst, int w, int srcPitch, int dstPitch, int rows)
{
	if (w <= 0 || rows <= 0)
		return;
	if (dstPitch == w && srcPitch == w)
	{
		FastCopy(src, dst, w * rows);
		FastCopyEnd();
		return;
	}
	for (; rows; rows--)
	{
		FastCopy(src, dst, w);
		dst += dstPitch;
		src += srcPitch;
	}
	FastCopyEnd();
}

class cGDriver
{
public:
	bool BlitSurface(i32 handle, i32 x1, i32 y1, i32 w, i32 h, i32 x2, i32 y2);   // 0x008EB180
	char pad0[0xa8];
	u8 *fb32;        // +0xa8
	u32 pitch32;     // +0xac
	u8 *fb16;        // +0xb0
	u32 pitch16;     // +0xb4
	char pad1[0x19c - 0xb8];
	i32 width;       // +0x19c
	i32 height;      // +0x1a0
	char pad2[0x348 - 0x1a4];
	sSurf *slots;    // +0x348
};

#pragma code_seg(".text$008EB180")
bool cGDriver::BlitSurface(i32 handle, i32 x1, i32 y1, i32 w, i32 h, i32 x2, i32 y2)
{
	handle--;
	sSurf *s = slots + handle;
	i32 xe, ye;
	if (x1 >= 0 && y1 >= 0 && x2 >= 0 && y2 >= 0
		&& (xe = x1 + w) <= width
		&& (ye = y1 + h) <= height
		&& x2 + w <= width
		&& y2 + h <= height
		&& (!s->data || (xe <= s->w && ye <= s->h)))
	{
		((cDX7Obj *)this)->Fn8E0100();
		if (!s->data)
		{
			u32 size = width * s->bpp * height + 8;
			s->data = new u8[size];
			memset(s->data, 0, size);
			s->pitch = width * s->bpp;
			s->f08 = 0;
			s->f0c = 0;
			s->f10 = 0;
			s->w = width;
			s->h = height;
		}
		u32 pitch = s->pitch;
		const u8 *src = (const u8 *)(s->bpp * x1 + pitch * y1 + (u32)s->data);
		s->f08++;
		switch (slots[handle].format)
		{
		case 0:
			Copy2D(src, fb32 + pitch32 * y2 + x2 * 4, w * 4, pitch, pitch32, h);
			return true;
		case 1:
			Copy2D(src, fb16 + pitch16 * y2 + x2 * 2, w * 2, pitch, pitch16, h);
			return true;
		}
	}
	return false;
}
#pragma code_seg()
