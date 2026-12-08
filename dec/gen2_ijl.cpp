// flags: icl
// gen2: Gimex ijl JPEG loader and small shims.
#include <string.h>
#include <windows.h>
#define GMAKEID(a,b,c,d) (((int)(a)<<24)|((int)(b)<<16)|((int)(c)<<8)|(int)(d))
typedef unsigned int u32;
typedef struct { int signature, size, frames, framenum; void *gstream; void *gref; } GINSTANCE;
extern "C" {
void *__stdcall gen2_Alloc_90CD3D(int n);
unsigned char __stdcall gen2_Free_90CD4A(void *p);
int __stdcall gen2_Rd_90CD65(void *h, void *buf, int n);
int __stdcall gen2_Seek_90CDB3(void *h, int lo, int hi);
int __stdcall gen2_Len_90CDCC(void *h);
}
extern HMODULE gen2_hIjl;   // 0xBAE284
extern FARPROC gen2_ijlInit;   // 0xBB88CC
extern FARPROC gen2_ijlRead;   // 0xBB88D0
extern FARPROC gen2_ijlWrite;   // 0xBB88D4
extern FARPROC gen2_ijlFree;   // 0xBB88D8
#pragma code_seg(".text$00A0EE50")
int gen2_A0EE50(void)
{
	int ok = 1;
	if (gen2_hIjl == 0) {
		ok = 0;
		gen2_hIjl = LoadLibraryA("ijl15.dll");
		if (gen2_hIjl == 0) {
			gen2_hIjl = LoadLibraryA("ijl11.dll");
			if (gen2_hIjl == 0) gen2_hIjl = LoadLibraryA("ijl10.dll");
		}
		if (gen2_hIjl != 0) {
			gen2_ijlInit = GetProcAddress(gen2_hIjl, "ijlInit");
			gen2_ijlRead = GetProcAddress(gen2_hIjl, "ijlRead");
			gen2_ijlWrite = GetProcAddress(gen2_hIjl, "ijlWrite");
			gen2_ijlFree = GetProcAddress(gen2_hIjl, "ijlFree");
			if (gen2_ijlInit != 0 && gen2_ijlRead != 0 && gen2_ijlFree != 0) {
				ok = 1;
			} else if (gen2_hIjl != 0) {
				FreeLibrary(gen2_hIjl);
				gen2_hIjl = 0;
			}
		}
	}
	return ok;
}
int gen2_A0EE50(void);
#pragma code_seg(".text$00A0F0B0")
int __stdcall gen2_A0F0B0(void *g)
{
	unsigned char b[4];
	int r = 0;
	gen2_Seek_90CDB3(g, 0, 0);
	if (gen2_Rd_90CD65(g, b, 4) != 0) {
		u32 m = ((u32)b[0] << 24) | ((u32)b[1] << 16) | ((u32)b[2] << 8) | b[3];
		if (m == 0xffd8ffe0 || m == 0xffd8ffe1 || m == 0xffd8ffed) {
			if (gen2_A0EE50() != 0) r = 100;
		}
	}
	return r;
}
#pragma code_seg(".text$00A0F130")
int __stdcall gen2_A0F130(GINSTANCE **out, void *g, const char *path, int flag)
{
	int ok = 0;
	GINSTANCE *x = (GINSTANCE *)gen2_Alloc_90CD3D(0x18);
	if (x) {
		int len = gen2_Len_90CDCC(g);
		gen2_Seek_90CDB3(g, 0, 0);
		memset(x, 0, 0x18);
		x->frames = 1;
		x->signature = GMAKEID('I', 'J', 'P', 'G');
		x->size = 0x18;
		x->gstream = g;
		x->gref = gen2_Alloc_90CD3D(len);
		if (x->gref) {
			if (gen2_Rd_90CD65(g, x->gref, len) != 0) {
				*out = x;
				if (gen2_A0EE50() != 0) {
					ok = 1;
				} else if (gen2_hIjl != 0) {
					FreeLibrary(gen2_hIjl);
					gen2_hIjl = 0;
				}
			} else {
				gen2_Free_90CD4A(x->gref);
			}
		}
	}
	return ok;
}
#pragma code_seg(".text$00A0F6A0")
int __stdcall gen2_A0F6A0(GINSTANCE *x)
{
	int r = 0;
	if (x != 0) {
		if (x->gref != 0) gen2_Free_90CD4A(x->gref);
		r = gen2_Free_90CD4A(x);
	}
	if (gen2_hIjl != 0) {
		FreeLibrary(gen2_hIjl);
		gen2_hIjl = 0;
	}
	return r;
}
extern "C" {
int gen2_A23B90(void *, void *, int, int, int, int, int, int, int, int, int);
void gen2_A24BD0(void *);
int gen2_A283E0(void *, void *, int, int, int, int, int);
}
#pragma code_seg(".text$00A10840")
int __stdcall gen2_A10840(GINSTANCE **out, void *g, const char *path, int n)
{
	int ok = 0;
	int sz = n * 0x58 + 4;
	int *tbl = (int *)gen2_Alloc_90CD3D(sz);
	for (;;) {
		if (tbl == 0) break;
		memset(tbl, 0, sz);
		tbl[0] = n;
		GINSTANCE *x = (GINSTANCE *)gen2_Alloc_90CD3D(0x18);
		if (x == 0) break;
		memset(x, 0, 0x18);
		ok = 1;
		x->frames = n;
		x->signature = GMAKEID('S', 'H', 'P', 'I');
		x->size = 0x18;
		x->framenum = 0;
		x->gstream = g;
		x->gref = tbl;
		*out = x;
		break;
	}
	return ok;
}
#pragma code_seg(".text$00A10920")
int __stdcall gen2_A10920(GINSTANCE *x)
{
	int r = 0;
	if (x != 0) {
		int *tbl = (int *)x->gref;
		tbl[0] = x->framenum;
		r = gen2_A23B90(x->gstream, tbl, 2, 0, 1, GMAKEID('S', 'H', 'P', 'I'), 15, 15, 15, 0, 15);
		gen2_A24BD0(tbl);
		gen2_Free_90CD4A(x);
	}
	return r;
}
#pragma code_seg(".text$00A10B30")
int __stdcall gen2_A10B30(GINSTANCE **out, void *g, const char *path, int flag)
{
	int *tbl = 0;
	int r = 0;
	if (gen2_A283E0(g, &tbl, 1, 2, GMAKEID('S', 'H', 'P', 'I'), GMAKEID('F', 'N', 'T', 'F'), 0) != 0) {
		GINSTANCE *x = (GINSTANCE *)gen2_Alloc_90CD3D(0x18);
		if (x) {
			r = tbl[0];
			memset(x, 0, 0x18);
			x->frames = r;
			x->signature = GMAKEID('S', 'H', 'P', 'I');
			x->size = 0x18;
			x->gstream = g;
			x->gref = tbl;
		}
		*out = x;
	}
	return r;
}
#pragma code_seg()
