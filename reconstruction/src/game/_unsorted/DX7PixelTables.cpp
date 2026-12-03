// Lookup switches of the Direct3D 7 driver's pixel code (nSGLDX7, names inferred):
// the size in bytes of one pixel format, and the routine that converts from one
// format to the other (null when there is none). The routines are called through
// the returned pointer, so they use the normal calling convention.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
typedef void (*PFNPIXELPROC)(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height);

void CopyRowsBytes(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int rowBytes, int rows);   // 0x0088C830
void PixelProcCF90(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height);   // 0x0088CF90
void PixelProcCFC0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height);   // 0x0088CFC0
void PixelProcCFF0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height);   // 0x0088CFF0
void PixelProcD020(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height);   // 0x0088D020
void PixelProc80A6A0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height);   // 0x0080A6A0
void PixelProc80A6D0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height);   // 0x0080A6D0

// bits per pixel of a pixel-format code
#pragma code_seg(".text$0088D050")
uint32_t PixelFormatBits(uint32_t format)
{
	switch (format)
	{
	case 0:
	case 1:
		return 0x20;
	case 2:
	case 3:
		return 0x18;
	case 4:
	case 5:
	case 6:
	case 7:
	case 8:
	case 9:
		return 0x10;
	case 12:
	case 14:
		return 8;
	case 10:
		return 4;
	}
	return 0;
}

// maps (data type, pixel format) to a format index; false when unsupported
#pragma code_seg(".text$0088D0B0")
bool MapPixelFormat(uint32_t type, uint32_t format, uint32_t *out)
{
	switch (format)
	{
	case 0:
	case 1:
		switch (type)
		{
		case 1:
			*out = 1;
			return true;
		case 3:
			*out = 0;
			return true;
		case 0:
			*out = 3;
			return true;
		case 2:
			*out = 2;
			return true;
		case 7:
		case 8:
			*out = 0xA;
			return true;
		case 9:
			*out = 0xC;
			return true;
		case 10:
			*out = 0xE;
			return true;
		}
		return false;
	case 13:
		switch (type)
		{
		case 3:
			*out = 4;
			return true;
		case 1:
			*out = 5;
			return true;
		}
		return false;
	case 10:
		switch (type)
		{
		case 3:
			*out = 6;
			return true;
		case 1:
			*out = 7;
			return true;
		}
		return false;
	case 14:
		switch (type)
		{
		case 2:
			*out = 8;
			return true;
		case 0:
			*out = 9;
			return true;
		}
		return false;
	}
	return false;
}

#pragma code_seg(".text$0088D210")
PFNPIXELPROC GetPixelProcA(uint32_t format)
{
	switch (format)
	{
	case 9:
		return CopyRowsBytes;
	case 4:
	case 5:
		return PixelProcCF90;
	case 7:
		return PixelProcCFC0;
	case 1:
	case 2:
		return PixelProc80A6A0;
	case 3:
	case 10:
	case 11:
	case 12:
	case 13:
		return 0;
	}
	return 0;
}

#pragma code_seg(".text$0088D270")
PFNPIXELPROC GetPixelProcB(uint32_t format)
{
	switch (format)
	{
	case 11:
		return CopyRowsBytes;
	case 4:
	case 5:
		return PixelProcCFF0;
	case 7:
		return PixelProcD020;
	case 1:
	case 2:
		return PixelProc80A6D0;
	case 3:
	case 9:
	case 10:
	case 12:
	case 13:
		return 0;
	}
	return 0;
}

}  // namespace nSGLDX7
#pragma code_seg()
