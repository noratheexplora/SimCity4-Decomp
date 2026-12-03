// flags: icl
// gen2: Gimex GIF/JP2 small functions.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define GMAKEID(a,b,c,d) (((int)(a)<<24)|((int)(b)<<16)|((int)(c)<<8)|(int)(d))
typedef unsigned int u32;
typedef struct { unsigned char b, g, r, a; } ARGB;
typedef struct {
	int signature, size, version, framenum, width, height, bpp, originalbpp, startcolour, numcolours;
	ARGB colourtbl[256];
	int subtype, packed, quality, framesize, alphabits, redbits, greenbits, bluebits;
	int centerx, centery, defaultx, defaulty, numhotspots;
	char framename[512];
	char comment[1024];
	int hotspottbl[1024][2];
	float dpi, fps;
	int reserved[3];
} GINFO;
typedef struct { int signature, size, frames, framenum; void *gstream; void *gref; } GINSTANCE;
typedef struct GifFile {
	int SWidth, SHeight, SColorRes, SBpp, SBg; int ImgLeft, ImgTop, ImgW, ImgH, ImgInterlace, ImgBpp; int Trans, i12, i13, i14;
	void *ColorMap; void *ImgColorMap; int i17; void *Private;
} GifFile;
typedef struct GifDPriv {
	u32 Flags; int f1; int BitsPerPixel, ClearCode, EOFCode, RunningCode, RunningBits, MaxCode1, LastCode, f9, StackPtr,
		CrntShiftState; u32 CrntShiftDWord; int PixelCount; void *File; unsigned CodeMasks[13];
	unsigned char Buf[256]; unsigned char Stack[4095]; unsigned char Suffix[4096]; unsigned Prefix[4096];
} GifDPriv;
extern "C" {
void *__stdcall gen2_Alloc_90CD3D(int n);
unsigned char __stdcall gen2_Free_90CD4A(void *p);
void __stdcall gen2_Close_90CD59(void *h);
int __stdcall gen2_Rd_90CD65(void *h, void *buf, int n);
int __stdcall gen2_Seek_90CDB3(void *h, int lo, int hi);
int __stdcall gen2_Len_90CDCC(void *h);
void *__stdcall gen2_Open_90CE9E(const char *name);
GINFO *__stdcall gen2_BmpInfo_A0CE00(GINSTANCE *gx, int frame);
int __stdcall gen2_BmpOpen_A0CD90(GINSTANCE **out, void *h, const char *name, int flag);
int gen2_A076B0(GifFile *f, unsigned char *line, int n);
int gen2_A075B0(GifFile *f, unsigned char **cb);
GifFile *gen2_A07D30(int g, int a, int b, int c);
int gen2_A07530(GifFile *f);
}
extern char *gen2_jp2dec;      // 0xB1AF94
extern int gen2_quiet;         // 0xB18EC8
extern FILE gen2_stdio[];      // 0xB18EB8
#pragma code_seg(".text$00A05CF0")
int __stdcall gen2_A05CF0(GINSTANCE **out, void *g, const char *path, int flag)
{
	char name[512];
	int r = 0;
	sprintf(name, "%s.err", path);
	if (gen2_quiet) freopen(name, "w", gen2_stdio);
	sprintf(name, "%s --input %s --output %s.bmp --output-format bmp>%s.lst", gen2_jp2dec, path, path, path);
	system(name);
	if (gen2_quiet) freopen("con:", "w", gen2_stdio);
	sprintf(name, "%s.bmp", path);
	void *h = gen2_Open_90CE9E(name);
	if (h) {
		r = gen2_BmpOpen_A0CD90(out, h, name, 0);
		if (r) ((GINSTANCE *)*out)->gref = (void *)path;
	}
	return r;
}
#pragma code_seg(".text$00A05DD0")
GINFO *__stdcall gen2_A05DD0(GINSTANCE *gx, int frame)
{
	GINFO *gi = gen2_BmpInfo_A0CE00(gx, frame);
	gi->packed = 1;
	void *h = gen2_Open_90CE9E((const char *)gx->gref);
	if (h) {
		int len = gen2_Len_90CDCC(h);
		gi->quality = 101 - gi->width * 3 * gi->height / len;
		gi->signature = GMAKEID('.', 'J', 'P', '2');
		gen2_Close_90CD59(h);
	}
	return gi;
}
#pragma code_seg(".text$00A07420")
int gen2_A07420(GifFile *f, unsigned char *line, int len)
{
	GifDPriv *p = (GifDPriv *)f->Private;
	unsigned char *cb;
	if (len == 0) len = f->ImgW;
	p->PixelCount -= len;
	if (gen2_A076B0(f, line, len) == 1) {
		if (p->PixelCount == 0) {
			do {
				if (gen2_A075B0(f, &cb) == 0) return 0;
			} while (cb != 0);
		}
		return 1;
	}
	return 0;
}
#pragma code_seg(".text$00A08160")
int __stdcall gen2_A08160(void *g)
{
	char b[8];
	int r = 0;
	gen2_Seek_90CDB3(g, 0, 0);
	if (gen2_Rd_90CD65(g, b, 6) != 0) {
		if (strncmp(b, "GIF87a", 6) == 0 || strncmp(b, "GIF89a", 6) == 0) r = 100;
	}
	return r;
}
#pragma code_seg(".text$00A081D0")
int __stdcall gen2_A081D0(GINSTANCE **out, void *g, const char *path, int flag)
{
	int r = 0;
	GINSTANCE *x = (GINSTANCE *)gen2_Alloc_90CD3D(0x18);
	if (x) {
		memset(x, 0, 0x18);
		x->frames = 0;
		x->framenum = -1;
		x->signature = GMAKEID('.', 'G', 'I', 'F');
		x->size = 0x18;
		x->gstream = g;
		*out = x;
		GifFile *f = gen2_A07D30((int)g, 0, 0, 0);
		if (f) {
			r = f->i17;
			x->frames = r;
			if (gen2_A07530(f) == 0) r = 0;
		} else
			r = 0;
	}
	return r;
}
#pragma code_seg()
