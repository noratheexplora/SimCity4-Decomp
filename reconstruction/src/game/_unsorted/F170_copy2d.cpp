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

#pragma code_seg()

// Anchor: keeps the register-convention static Copy2D referenced (its real callers are not in this file).
template<int N> struct cF170CopyAnchor
{
	static __declspec(noinline) void Run(const u8 *src, u8 *dst, int w, int sp, int dp, int rows)
	{
		Copy2D(src, dst, w, sp, dp, rows);
	}
};
template struct cF170CopyAnchor<0>;
