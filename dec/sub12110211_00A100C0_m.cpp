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
#pragma code_seg(".text$00A100C0")
GABOUT *__stdcall gen1_A100C0(void)
{
	GABOUT *a = (GABOUT *)gen1_Alloc_90CD3D(sizeof(GABOUT));
	if (a) {
		memset(a, 0, sizeof(GABOUT));
		a->signature = GMAKEID('J','P','E','G');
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
		a->framebuffer = 1;
		a->external = 0;
		a->usesfile = 1;
		a->maxframename = 0;
		a->defaultquality = 80;
		a->mactype[0] = GMAKEID('J','P','E','G');
		strcpy(a->extensions[0], ".jpg");
		strcpy(a->extensions[1], ".jpeg");
		strcpy(a->extensions[2], ".jfif");
		strcpy(a->authorstr, "FrANK G. Barchard");
		strcpy(a->versionstr, "1.12");
		strcpy(a->shorttypestr, "JPG");
		strcpy(a->wordtypestr, "JPeg");
		strcpy(a->longtypestr, "JPeg");
	}
	return a;
}
#pragma code_seg()
// submitted: c3-a; model opus
