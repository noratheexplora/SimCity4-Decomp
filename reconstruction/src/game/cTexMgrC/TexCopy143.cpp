// Pixel copy step of the texture manager's level upload (nSGLDX7, names inferred): calls a pixel
// routine on the locked surface memory, at pixel (x, y) or, for compressed surfaces, at the
// start with the linear size as pitch.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
// the part of DDSURFACEDESC2 filled by Lock
struct sLockDesc
{
	uint32_t size;          // +0x00
	uint32_t flags;         // +0x04
	uint32_t height;        // +0x08
	uint32_t width;         // +0x0C
	int pitch;              // +0x10 (linear size when DDSD_LINEARSIZE)
	uint32_t u14, u18, u1C, u20;
	uint8_t *surface;       // +0x24
	uint32_t u28[(0x54 - 0x28) / 4];
	uint32_t bitCount;      // +0x54
};

typedef void (__cdecl *PFNROWS)(uint8_t *dst, uint32_t a, int pitch, uint32_t b, uint32_t c, uint32_t d);

class cTexMgrC
{
public:
	bool CopyPixels(PFNROWS fn, uint32_t x, uint32_t y, uint32_t c, uint32_t d, uint32_t e, uint32_t f, const sLockDesc *desc);   // 0x0088A380
};

#pragma code_seg(".text$0088A380")
bool cTexMgrC::CopyPixels(PFNROWS fn, uint32_t x, uint32_t y, uint32_t c, uint32_t d, uint32_t e, uint32_t f, const sLockDesc *desc)
{
	if (!fn)
		return false;
	if (desc->flags & 0x80000)
	{
		if (x != 0 || y != 0)
			return false;
		fn(desc->surface, f, desc->pitch, desc->pitch, desc->pitch, 1);
		return true;
	}
	fn(desc->surface + y * desc->pitch + x * (desc->bitCount >> 3), f, desc->pitch, e, c, d);
	return true;
}
}
#pragma code_seg()
