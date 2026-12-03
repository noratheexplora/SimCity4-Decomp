// Pixel-format row converters of the Direct3D 7 driver (nSGLDX7, names inferred):
// the source rows are converted pixel by pixel to another format (through the lookup
// tables for the 16 bit targets).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sTab16 { uint16_t v; uint16_t pad; };
extern sTab16 T12DE0[]; extern sTab16 T12DE8[]; extern sTab16 T12E68[]; extern sTab16 T12EE8[];
extern sTab16 T12F68[]; extern sTab16 T12FE8[]; extern sTab16 T130E8[];
extern sTab16 T13170[]; extern sTab16 T131B0[]; extern sTab16 T131F0[]; extern sTab16 T13230[];

#pragma code_seg(".text$0088C9C0")
void Convert8888To1555Tab(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{

int y = height;
while (y--)
{
const uint32_t *s = (const uint32_t *)(src + y * srcStride);
uint16_t *d = (uint16_t *)(dst + y * dstStride);
for (int x = width; x; x--)
{ uint32_t v = *s; *d = T12DE8[(v >> 19) & 0x1F].v | T12E68[(v >> 11) & 0x1F].v | T12EE8[(v >> 3) & 0x1F].v | T12DE0[v >> 31].v; d++; s++; }
}
}

#pragma code_seg(".text$0088CA80")
void Convert8888To4444Tab(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{

int y = height;
while (y--)
{
const uint32_t *s = (const uint32_t *)(src + y * srcStride);
uint16_t *d = (uint16_t *)(dst + y * dstStride);
for (int x = width; x; x--)
{ uint32_t v = *s; *d = T131B0[(v >> 20) & 0xF].v | T131F0[(v >> 12) & 0xF].v | T13230[(v >> 4) & 0xF].v | T13170[v >> 28].v; d++; s++; }
}
}

#pragma code_seg(".text$0088CB40")
void Convert888To8888(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{

int y = height;
while (y--)
{
const uint8_t *s = src + y * srcStride;
uint32_t *d = (uint32_t *)(dst + y * dstStride);
for (int x = width; x; x--)
{  *d = ((((((-1 << 8) | s[2]) << 8) | s[1]) << 8) | s[0]); d++; s += 3; }
}
}

#pragma code_seg(".text$0088CE10")
void Convert888To565Tab(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{

int y = height;
while (y--)
{
const uint8_t *s = src + y * srcStride;
uint16_t *d = (uint16_t *)(dst + y * dstStride);
for (int x = width; x; x--)
{ uint32_t v = *(const uint32_t *)s; *d = T12FE8[(v >> 10) & 0x3F].v | T12F68[(v >> 19) & 0x1F].v | T130E8[(v >> 3) & 0x1F].v; d++; s += 3; }
}
}

#pragma code_seg(".text$0088CED0")
void Convert888To565TabSwapped(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{

int y = height;
while (y--)
{
const uint8_t *s = src + y * srcStride;
uint16_t *d = (uint16_t *)(dst + y * dstStride);
for (int x = width; x; x--)
{ uint32_t v = *(const uint32_t *)s; *d = T12FE8[(v >> 10) & 0x3F].v | T130E8[(v >> 19) & 0x1F].v | T12F68[(v >> 3) & 0x1F].v; d++; s += 3; }
}
}

}  // namespace nSGLDX7
#pragma code_seg()
