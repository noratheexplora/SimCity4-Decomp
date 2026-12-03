// Loads an 8-bit BMP file into a new surface, quantising the pixel values to
// a number of levels (names inferred).
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct sPixFmt { int type; int bpp; sPixFmt(int t, int b) { type = t; bpp = b; } sPixFmt(const sPixFmt &o) { type = o.type; bpp = o.bpp; } };

template<int N> struct SIdx {};
template<int N, class B> struct SF : SF<N - 1, B> { virtual void f(SIdx<N>) = 0; };
template<class B> struct SF<0, B> : B {};
struct SurfBaseE
{
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void Init(int w, int h, sPixFmt fmt) = 0;   // 3
	virtual void s4() = 0; virtual void s5() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // 6
	virtual bool Unlock(uint32_t flags) = 0;   // 7
};
struct SurfE : SF<26, SurfBaseE>   // slots 8..33
{
	virtual void *GetData() = 0;      // 34
	virtual uint32_t GetPitch() = 0;  // 35
};

struct cSvcX
{
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual bool Create(uint32_t clsid, uint32_t iid, void **out) = 0;   // 3
};
cSvcX *GZCOM();   // 0x0090DDF1

#pragma code_seg(".text$009888E0")
SurfE *LoadMaskBmp(const char *path, uint32_t levels)
{
	SurfE *surf = 0;
	GZCOM()->Create(0xC470D325, 0x20732180, (void **)&surf);
	FILE *fp = fopen(path, "rb");
	if (!fp)
		return (SurfE *)fp;
	uint8_t *hdr = (uint8_t *)malloc(0x428);
	fseek(fp, 0xe, 0);
	fread(hdr, 1, 0x428, fp);
	int w = *(int *)(hdr + 4);
	uint32_t rowBytes = ((w - 1) | 3) + 1;
	uint32_t h = *(uint32_t *)(hdr + 8);
	surf->Init(w, h, sPixFmt(2, 8));
	uint32_t size = rowBytes * h;
	uint8_t *pix = new uint8_t[size];
	fread(pix, 1, size, fp);
	for (uint32_t i = 0; i < size; i++)
		pix[i] = pix[i] / (0x100 / levels);
	pix += (h - 1) * rowBytes;
	if (surf->Lock(0x8040))
	{
		uint8_t *dst = (uint8_t *)surf->GetData();
		uint32_t pitch = surf->GetPitch();
		for (uint32_t y = h; y > 0; y--)
		{
			memcpy(dst, pix, w);
			dst += pitch;
			pix -= rowBytes;
		}
		surf->Unlock(0x8040);
	}
	delete[] (pix + rowBytes);
	fclose(fp);
	return surf;
}

// the same without the quantising pass
#pragma code_seg(".text$00988A80")
SurfE *LoadBmp(const char *path)
{
	SurfE *surf = 0;
	GZCOM()->Create(0xC470D325, 0x20732180, (void **)&surf);
	FILE *fp = fopen(path, "rb");
	if (!fp)
		return (SurfE *)fp;
	uint8_t *hdr = (uint8_t *)malloc(0x428);
	fseek(fp, 0xe, 0);
	fread(hdr, 1, 0x428, fp);
	int w = *(int *)(hdr + 4);
	uint32_t rowBytes = ((w - 1) | 3) + 1;
	uint32_t h = *(uint32_t *)(hdr + 8);
	surf->Init(w, h, sPixFmt(2, 8));
	uint32_t size = h * rowBytes;
	uint8_t *pix = new uint8_t[size];
	fread(pix, 1, size, fp);
	pix += (h - 1) * rowBytes;
	if (surf->Lock(0x8040))
	{
		uint8_t *dst = (uint8_t *)surf->GetData();
		uint32_t pitch = surf->GetPitch();
		for (uint32_t y = h; y > 0; y--)
		{
			memcpy(dst, pix, w);
			dst += pitch;
			pix -= rowBytes;
		}
		surf->Unlock(0x8040);
	}
	delete[] (pix + rowBytes);
	fclose(fp);
	return surf;
}
#pragma code_seg()
