// flags: icl
// gen1: Gimex GIF handler (giflib 2.x/3.x style EGif*/DGif* adapted to EA streams); structs reconstructed.
#include <string.h>
typedef unsigned int u32;
typedef struct { int signature, size, frames, framenum; void *gstream; void *gref; } GIns;
typedef struct GifPriv {
	u32 Flags; int f1; int BitsPerPixel, ClearCode, EOFCode, RunningCode, RunningBits, MaxCode1, CrntCode,
		CrntShiftState; u32 CrntShiftDWord; int PixelCount; void *File; unsigned char Buf[256];
	void *Hash; unsigned char CodeMask[9]; char pad2[3];
} GifPriv;
typedef struct GifFile {
	int SWidth, SHeight, SColorRes, SBpp, SBg; int ImgLeft, ImgTop, ImgW, ImgH, ImgInterlace, ImgBpp; int i11, i12, i13, i14;
	void *ColorMap; void *ImgColorMap; int i17; GifPriv *Private;
} GifFile;
extern "C" {
void *__stdcall gen1_Alloc_90CD3D(int n);
unsigned char __stdcall gen1_Free_90CD4A(void *p);
int __stdcall gen1_Wr_90CD8C(void *h, const void *buf, int n);
u32 gen1_Hash_A06FE0(u32 x);
int gen1_Put2_A06660(int v, void *h);
void *gen1_Memset_A586C0(void *p, int c, unsigned n);
int gen1_PutLineCore_A067B0(GifFile *g, unsigned char *line, int n);
int gen1_Compress_A06950(GifPriv *p, int code);
int gen1_A06A60(void *h, unsigned char *buf, int c);
int gen1_A06A60(void *h, unsigned char *buf, int c);
int gen1_Setup_A066F0(GifFile *g);
}
extern const char gen1_Gif87a[];
GifFile *gen1_A05FA0(void *h);
int gen1_A07580(void *h, int *out);
int gen1_A07610(GifFile *f);
int gen1_A076B0(GifFile *f, unsigned char *line, int n);
int gen1_A075B0(GifFile *f, unsigned char **cb);
int gen1_A067B0(GifFile *f, unsigned char *line, int len);
int gen1_A066F0(GifFile *f);
extern unsigned char gen1_GifTerm[];
#pragma pack(push, 1)
struct gen1_NsBlk { unsigned char a, b; unsigned char c; unsigned char d; unsigned char e; };
struct gen1_GCE { unsigned char flags; unsigned short delay; unsigned char trans; };
#pragma pack(pop)
int gen1_A06540(GifFile *f, int code, int len, const void *ext);
#pragma code_seg(".text$00A064B0")
int gen1_A064B0(GifFile *f, unsigned char *line, int len)
{
	GifPriv *p = f->Private;
	do {
		if ((p->Flags & 1) == 0) break;
		if (len == 0) len = f->ImgW;
		int left = p->PixelCount;
		p->PixelCount = left - len;
		if (left - len < 0) break;
		unsigned char mask = p->CodeMask[p->BitsPerPixel];
		for (int i = 0; i < len; i++) line[i] &= mask;
		return gen1_A067B0(f, line, len);
	} while (0);
	return 0;
}
typedef struct GifDPriv {
	u32 Flags; int f1; int BitsPerPixel, ClearCode, EOFCode, RunningCode, RunningBits, MaxCode1, CrntCode, f9, StackPtr,
		CrntShiftState; u32 CrntShiftDWord; int PixelCount; void *File; unsigned CodeMasks[13];
	unsigned char Buf[256]; unsigned char Stack[4096]; unsigned char Suffix[4096]; unsigned Prefix[4096];
} GifDPriv;
extern "C" {
int __stdcall gen1_Rd_90CD65(void *h, void *buf, int n);
int __stdcall gen1_Tell_90CDDA(void *h);
long long __stdcall gen1_Tell64_90CDDA(void *h);
unsigned char __stdcall gen1_Seek64_90CDB3(void *h, long long pos);
}
int gen1_A05FA0_p(void *h);

