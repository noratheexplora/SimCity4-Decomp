// flags: icl
// gen1: Gimex handler leaf functions (BMP/TGA/PNG/JPG/SHP open/is, pixel helpers), typed with EAC gimex.h structs.
#include <string.h>
typedef unsigned int u32;
typedef struct { int signature, size, frames, framenum; void *gstream; void *gref; } GINSTANCE;
typedef struct {
	int signature, size, version;
	unsigned int canimport : 1, canexport : 1, importpacked : 2, exportpacked : 2, import8 : 1, export8 : 1,
		import32 : 1, export32 : 1, multiframe : 1, multifile : 1, multisize : 1, framebuffer : 1, external : 1,
		usesfile : 1, globalpalette : 1, greyscale : 1, startcolour : 1, dotsubtype : 1, resizable : 1,
		reserved2 : 1, reserved3 : 1, importstream : 1, exportstream : 1, movie : 1, mipmap : 1, font : 1,
		obsolete : 1, file64 : 1, firstextension : 1, pad : 1;
	int maxcolours, maxframename, defaultquality;
	int mactype[8];
	char extensions[8][8];
	char authorstr[32], versionstr[8], shorttypestr[8], wordtypestr[16], longtypestr[32];
	unsigned int maxalphabits : 8, maxredbits : 8, maxgreenbits : 8, maxbluebits : 8;
	unsigned int maxwidth, maxheight, alignwidth, alignheight, pad2[4];
} GABOUT;
#define GMAKEID(a,b,c,d) (((int)(a)<<24)|((int)(b)<<16)|((int)(c)<<8)|(int)(d))
static __inline unsigned int ggetm(const void *src, int bytes)
{
	if (bytes == 1)
		return (unsigned int) *(const unsigned char *) src;
	else if (bytes == 2)
		return (((unsigned int) *(const unsigned char *) src) << 8) | (((unsigned int) *((const unsigned char *) src + 1)));
	else if (bytes == 4)
		return (((unsigned int) *(const unsigned char *) src) << 24) | (((unsigned int) *((const unsigned char *) src + 1)) << 16) | (((unsigned int) *((const unsigned char *) src + 2)) << 8) | (((unsigned int) *((const unsigned char *) src + 3)));
	else if (bytes == 3)
		return (((unsigned int) *(const unsigned char *) src) << 16) | (((unsigned int) *((const unsigned char *) src + 1)) << 8) | (((unsigned int) *((const unsigned char *) src + 2)));
	return 0;
}
extern "C" {
void *__stdcall gen1_Alloc_90CD3D(int n);
unsigned char __stdcall gen1_Free_90CD4A(void *p);
int __stdcall gen1_Rd_90CD65(void *h, void *buf, int n);
int __stdcall gen1_Seek_90CDB3(void *h, int lo, int hi);
}
#pragma code_seg(".text$00A0CC20")
int gen1_A0CC20(u32 x)
{
	int n = 0;
	if (x != 0) {
		while ((x & 1) == 0) x >>= 1;
		while ((x & 1) != 0) {
			x >>= 1;
			n++;
		}
	}
	return n;
}
#pragma code_seg(".text$00A0CD40")
int __stdcall gen1_A0CD40(void *g)
{
	unsigned char b[2];
	int r = 0;
	gen1_Seek_90CDB3(g, 0, 0);
	if (gen1_Rd_90CD65(g, b, 2) != 0 && b[0] == 'B' && b[1] == 'M') r = 100;
	return r;
}
#pragma code_seg(".text$00A0CD90")
bool __stdcall gen1_A0CD90(GINSTANCE **out, void *g, const char *path, bool flag)
{
	bool ok = false;
	GINSTANCE *x = (GINSTANCE *)gen1_Alloc_90CD3D(sizeof(GINSTANCE));
	if (x) {
		memset(x, 0, sizeof(GINSTANCE));
		x->frames = 1;
		x->signature = GMAKEID('.', 'B', 'M', 'P');
		x->size = sizeof(GINSTANCE);
		x->gstream = g;
		*out = x;
		ok = true;
	}
	return ok;
}
#pragma code_seg(".text$00A09D10")
bool __stdcall gen1_A09D10(GINSTANCE **out, void *g, const char *path, bool flag)
{
	bool ok = false;
	GINSTANCE *x = (GINSTANCE *)gen1_Alloc_90CD3D(sizeof(GINSTANCE));
	if (x) {
		memset(x, 0, sizeof(GINSTANCE));
		x->frames = 1;
		x->signature = GMAKEID('.', 'T', 'G', 'A');
		x->size = sizeof(GINSTANCE);
		x->gstream = g;
		*out = x;
		ok = true;
	}
	return ok;
}
#pragma code_seg(".text$00A10240")
bool __stdcall gen1_A10240(GINSTANCE **out, void *g, const char *path, bool flag)
{
	bool ok = false;
	GINSTANCE *x = (GINSTANCE *)gen1_Alloc_90CD3D(sizeof(GINSTANCE));
	if (x) {
		memset(x, 0, sizeof(GINSTANCE));
		x->frames = 1;
		x->signature = GMAKEID('J', 'P', 'E', 'G');
		x->size = sizeof(GINSTANCE);
		x->gstream = g;
		*out = x;
		ok = true;
	}
	return ok;
}
#pragma code_seg(".text$00A0DD00")
bool __stdcall gen1_A0DD00(GINSTANCE **out, void *g, const char *path, int n)
{
	bool ok = false;
	GINSTANCE *x = (GINSTANCE *)gen1_Alloc_90CD3D(sizeof(GINSTANCE));
	if (x) {
		memset(x, 0, sizeof(GINSTANCE));
		x->gstream = g;
		x->framenum = 0;
		*out = x;
		ok = true;
	}
	return ok;
}
#pragma code_seg(".text$00A0EAB0")
bool __stdcall gen1_A0EAB0(GINSTANCE **out, void *g, const char *path, int n)
{
	bool ok = false;
	GINSTANCE *x = (GINSTANCE *)gen1_Alloc_90CD3D(sizeof(GINSTANCE));
	if (x) {
		memset(x, 0, sizeof(GINSTANCE));
		x->gstream = g;
		*out = x;
		ok = true;
	}
	return ok;
}
#pragma code_seg(".text$00A101D0")
int __stdcall gen1_A101D0(void *g)
{
	unsigned char b[4];
	int r = 0;
	gen1_Seek_90CDB3(g, 0, 0);
	if (gen1_Rd_90CD65(g, b, 4) != 0) {
		u32 m = ggetm(b, 4);
		if (m == 0xffd8ffe0 || m == 0xffd8ffe1 || m == 0xffd8ffed) r = 99;
	}
	return r;
}
#pragma code_seg(".text$00A0F6F0")
int gen1_A0F6F0(char *p, int n)
{
	int i;
	for (i = 0; i < n; i++)
		if (p[i * 4 + 2] != p[i * 4 + 1] || p[i * 4 + 2] != p[i * 4]) return 0;
	return 1;
}
#pragma code_seg(".text$00A0B1D0")
int gen1_A0B1D0(char *p, int n)
{
	int i = 0;
	if (n > 0xff) n = 0xff;
	if (n > 0) {
		char c = p[0];
		for (; i < n; i++)
			if (c != p[i]) return i;
	}
	return i;
}
#pragma code_seg(".text$00A0FD30")
void gen1_A0FD30(unsigned char *src, char *dst)
{
	int a = src[3];
	int t;
	unsigned char r, g, b;
	t = src[0] + a;
	if (t >= 0xff) t = 0xff;
	r = (unsigned char)t;
	t = src[1] + a;
	if (t >= 0xff) t = 0xff;
	g = (unsigned char)t;
	t = a + src[2];
	if (t >= 0xff) t = 0xff;
	b = (unsigned char)t;
	dst[0] = (char)(0xff - r);
	dst[1] = (char)(0xff - g);
	dst[2] = (char)(0xff - b);
}
extern "C" int gen1_PngSig_A121C0(void *sig, int n);
#pragma code_seg(".text$00A0E490")
int __stdcall gen1_A0E490(void *g)
{
	unsigned char sig[8];
	int r = 0;
	gen1_Seek_90CDB3(g, 0, 0);
	gen1_Rd_90CD65(g, sig, 8);
	if (gen1_PngSig_A121C0(sig, 8) != 0) {
		r = 100;
	} else if (gen1_PngSig_A121C0(sig, 4) != 0) {
		r = 50;
	}
	return r;
}
#pragma code_seg(".text$00A10AC0")
int __stdcall gen1_A10AC0(void *g)
{
	unsigned char b[16];
	int r = 0;
	gen1_Seek_90CDB3(g, 0, 0);
	if (gen1_Rd_90CD65(g, b, 16) == 16) {
		u32 m = ggetm(b, 4);
		if (m == 0x53485049) r = 100;
		else if (m == 0x464e5446) r = 0x62;
	}
	return r;
}
#pragma code_seg(".text$00A0CC50")
GABOUT *__stdcall gen1_A0CC50(void)
{
	GABOUT *a = (GABOUT *)gen1_Alloc_90CD3D(sizeof(GABOUT));
	if (a) {
		memset(a, 0, sizeof(GABOUT));
		a->signature = GMAKEID('.','B','M','P');
		a->size = sizeof(GABOUT);
		a->version = 345;
		a->canimport = 1;
		a->canexport = 1;
		a->importpacked = 1;
		a->exportpacked = 1;
		a->import8 = 1;
		a->export8 = 1;
		a->import32 = 1;
		a->export32 = 1;
		a->multiframe = 0;
		a->multifile = 0;
		a->multisize = 1;
		a->framebuffer = 0;
		a->external = 0;
		a->usesfile = 1;
		a->maxframename = 0;
		a->defaultquality = 100;
		a->mactype[0] = GMAKEID('B','I','N','A');
		a->mactype[1] = GMAKEID('.','B','M','P');
		strcpy(a->extensions[0], ".bmp");
		strcpy(a->authorstr, "FrANK G. Barchard");
		strcpy(a->versionstr, "1.27");
		strcpy(a->shorttypestr, "BMP");
		strcpy(a->wordtypestr, "BMP");
		strcpy(a->longtypestr, "Windows BMP");
	}
	return a;
}
#pragma code_seg(".text$00A09AC0")
GABOUT *__stdcall gen1_A09AC0(void)
{
	GABOUT *a = (GABOUT *)gen1_Alloc_90CD3D(sizeof(GABOUT));
	if (a) {
		memset(a, 0, sizeof(GABOUT));
		a->signature = GMAKEID('.','T','G','A');
		a->size = sizeof(GABOUT);
		a->version = 345;
		a->canimport = 1;
		a->canexport = 1;
		a->importpacked = 1;
		a->exportpacked = 1;
		a->import8 = 1;
		a->export8 = 1;
		a->import32 = 1;
		a->export32 = 1;
		a->multiframe = 0;
		a->multifile = 0;
		a->multisize = 1;
		a->framebuffer = 0;
		a->external = 0;
		a->usesfile = 1;
		a->maxframename = 0;
		a->defaultquality = 100;
		a->mactype[0] = GMAKEID('T','P','I','C');
		strcpy(a->extensions[0], ".tga");
		strcpy(a->extensions[1], ".vda");
		strcpy(a->extensions[2], ".icb");
		strcpy(a->extensions[3], ".vst");
		strcpy(a->authorstr, "FrANK G. Barchard");
		strcpy(a->versionstr, "1.38");
		strcpy(a->shorttypestr, "TGA");
		strcpy(a->wordtypestr, "Targa");
		strcpy(a->longtypestr, "Targa");
	}
	return a;
}
#pragma code_seg(".text$00A0E3A0")
GABOUT *__stdcall gen1_A0E3A0(void)
{
	GABOUT *a = (GABOUT *)gen1_Alloc_90CD3D(sizeof(GABOUT));
	if (a) {
		memset(a, 0, sizeof(GABOUT));
		a->signature = GMAKEID(0,'P','N','G');
		a->size = sizeof(GABOUT);
		a->version = 345;
		a->canimport = 1;
		a->canexport = 1;
		a->importpacked = 1;
		a->exportpacked = 1;
		a->import8 = 1;
		a->export8 = 1;
		a->import32 = 1;
		a->export32 = 1;
		a->multiframe = 0;
		a->multifile = 0;
		a->multisize = 0;
		a->framebuffer = 1;
		a->external = 0;
		a->usesfile = 1;
		a->maxframename = 0;
		a->defaultquality = 100;
		a->mactype[0] = GMAKEID(0,'P','N','G');
		strcpy(a->extensions[0], ".png");
		strcpy(a->authorstr, "Kaz Okuda");
		strcpy(a->versionstr, "1.10");
		strcpy(a->shorttypestr, "PNG");
		strcpy(a->wordtypestr, "PNG");
		strcpy(a->longtypestr, "Portable Network Graphics");
	}
	return a;
}
#pragma code_seg(".text$00A08050")
GABOUT *__stdcall gen1_A08050(void)
{
	GABOUT *a = (GABOUT *)gen1_Alloc_90CD3D(sizeof(GABOUT));
	if (a) {
		memset(a, 0, sizeof(GABOUT));
		a->signature = GMAKEID('.', 'G', 'I', 'F');
		a->size = sizeof(GABOUT);
		a->version = 345;
		a->canimport = 1;
		a->canexport = 1;
		a->importpacked = 1;
		a->exportpacked = 1;
		a->import8 = 1;
		a->export8 = 1;
		a->import32 = 0;
		a->export32 = 0;
		a->multiframe = 1;
		a->multifile = 0;
		a->multisize = 1;
		a->framebuffer = 1;
		a->external = 0;
		a->usesfile = 1;
		a->globalpalette = 1;
		a->maxframename = 0;
		a->defaultquality = 100;
		a->movie = 1;
		a->mactype[0] = GMAKEID('G', 'I', 'F', 'f');
		strcpy(a->extensions[0], ".gif");
		strcpy(a->authorstr, "FrANK G. Barchard");
		strcpy(a->versionstr, "1.20");
		strcpy(a->shorttypestr, "GIF");
		strcpy(a->wordtypestr, "GIF");
		strcpy(a->longtypestr, "Compuserve GIF");
		a->maxalphabits = 1;
		a->maxredbits = 8;
		a->maxgreenbits = 8;
		a->maxbluebits = 8;
	}
	return a;
}
#include <stdio.h>
extern double gen1_shpver;   // 0xBBD2E0
#pragma code_seg(".text$00A10970")
GABOUT *__stdcall gen1_A10970(void)
{
	GABOUT *a = (GABOUT *)gen1_Alloc_90CD3D(sizeof(GABOUT));
	if (a) {
		memset(a, 0, sizeof(GABOUT));
		a->signature = GMAKEID('S', 'H', 'P', 'I');
		a->size = sizeof(GABOUT);
		a->version = 345;
		a->canimport = 1;
		a->canexport = 1;
		a->importpacked = 3;
		a->exportpacked = 3;
		a->import8 = 1;
		a->export8 = 1;
		a->import32 = 1;
		a->export32 = 1;
		a->multiframe = 1;
		a->multifile = 0;
		a->multisize = 1;
		a->framebuffer = 1;
		a->external = 0;
		a->usesfile = 1;
		a->mipmap = 1;
		a->maxframename = 0x1f8;
		a->defaultquality = 75;
		a->mactype[0] = GMAKEID('.', 'f', 's', 'h');
		a->mactype[1] = 0;
		a->mactype[2] = 0;
		a->mactype[3] = 0;
		strcpy(a->extensions[0], ".fsh");
		strcpy(a->extensions[1], "");
		strcpy(a->extensions[2], "");
		strcpy(a->extensions[3], "");
		strcpy(a->authorstr, "F Barchard");
		sprintf(a->versionstr, "%.2f", gen1_shpver);
		strcpy(a->shorttypestr, "FSH");
		strcpy(a->wordtypestr, "FSH");
		strcpy(a->longtypestr, "PC Shape File");
	}
	return a;
}
extern int gen1_ijlstate;   // 0xBAE280
int gen1_LoadIjl_A0EE50(void);
#pragma code_seg(".text$00A0EF50")
GABOUT *__stdcall gen1_A0EF50(void)
{
	GABOUT *a = (GABOUT *)gen1_Alloc_90CD3D(sizeof(GABOUT));
	if (a) {
		memset(a, 0, sizeof(GABOUT));
		a->signature = GMAKEID('I', 'J', 'P', 'G');
		a->size = sizeof(GABOUT);
		a->version = 345;
		a->canimport = 1;
		a->canexport = 1;
		a->importpacked = 1;
		a->exportpacked = 1;
		a->import8 = 0;
		a->export8 = 0;
		a->import32 = 1;
		a->export32 = 1;
		a->multiframe = 0;
		a->multifile = 0;
		a->multisize = 1;
		a->framebuffer = 1;
		a->external = 0;
		a->usesfile = 1;
		a->maxframename = 0;
		a->defaultquality = 80;
		a->mactype[0] = GMAKEID('.', 'j', 'p', 'g');
		strcpy(a->extensions[0], ".jpg");
		strcpy(a->extensions[1], ".ijpg");
		strcpy(a->extensions[2], ".ijl");
		strcpy(a->authorstr, "FrANK G. Barchard");
		strcpy(a->versionstr, "1.17");
		strcpy(a->shorttypestr, "ijl");
		strcpy(a->wordtypestr, "iJPeg");
		strcpy(a->longtypestr, "Intel JPeg");
		if (gen1_ijlstate == 0) {
			gen1_ijlstate = 1;
			if (gen1_LoadIjl_A0EE50() == 0) gen1_ijlstate = -1;
		}
		if (gen1_ijlstate < 0) {
			a->canimport = 0;
			a->canexport = 0;
			a->importpacked = 0;
			a->exportpacked = 0;
			a->import8 = 0;
			a->export8 = 0;
			a->import32 = 0;
			a->export32 = 0;
		}
	}
	return a;
}
