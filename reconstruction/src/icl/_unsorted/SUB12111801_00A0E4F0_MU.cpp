// flags: icl
#include <setjmp.h>
#include <string.h>
typedef struct png_struct_def_00A0E4F0 { jmp_buf jmpbuf; } png_struct;
typedef struct png_info_struct_00A0E4F0 { int w; } png_info;
typedef struct PngPriv_00A0E4F0 { png_struct *png; png_info *info; } PngPriv_00A0E4F0;
typedef struct GINSTANCE_00A0E4F0 { int signature, size, frames, framenum; void *gstream; PngPriv_00A0E4F0 *gref; } GINSTANCE_00A0E4F0;
png_struct *png_create_read_struct_2_00A0E4F0(const char *ver, void *eptr, void *efn, void *wfn, void *mptr, void *mfn, void *ffn);
png_info *png_create_info_struct_00A0E4F0(png_struct *p);
void png_set_read_fn_00A0E4F0(png_struct *p, void *io, void *fn);
void png_read_info_00A0E4F0(png_struct *p, png_info *i);
void png_destroy_read_struct_00A0E4F0(png_struct **p, png_info **i, png_info **e);
int __stdcall gimex_seek_90CDB3_00A0E4F0(void *s, int off, int whence);
void *__stdcall gen1_Alloc_90CD3D_00A0E4F0(int n);
void gimex_png_warn_A38380_00A0E4F0(png_struct *p, const char *m);
void *gimex_png_malloc_A0DCE0_00A0E4F0(png_struct *p, unsigned n);
void gimex_png_free_A0DCF0_00A0E4F0(png_struct *p, void *m);
void gimex_png_read_A0E110_00A0E4F0(png_struct *p, unsigned char *d, unsigned n);
extern const char png_libpng_ver_AED3E8_00A0E4F0[];
#pragma code_seg(".text$00A0E4F0")
int __stdcall gimex_png_A0E4F0_00A0E4F0(GINSTANCE_00A0E4F0 **out, void *stream, void *b, void *c)
{
	int ret = 0;
	GINSTANCE_00A0E4F0 *g = (GINSTANCE_00A0E4F0 *)gen1_Alloc_90CD3D_00A0E4F0(sizeof(GINSTANCE_00A0E4F0));
	if (g) {
		PngPriv_00A0E4F0 *p;
		memset(g, 0, sizeof(GINSTANCE_00A0E4F0));
		g->gref = (PngPriv_00A0E4F0 *)gen1_Alloc_90CD3D_00A0E4F0(sizeof(PngPriv_00A0E4F0));
		if (g->gref) {
			p = g->gref;
			p->png = png_create_read_struct_2_00A0E4F0(png_libpng_ver_AED3E8_00A0E4F0, 0, 0, gimex_png_warn_A38380_00A0E4F0, 0, gimex_png_malloc_A0DCE0_00A0E4F0, gimex_png_free_A0DCF0_00A0E4F0);
			if (p->png) {
				p->info = png_create_info_struct_00A0E4F0(p->png);
				if (p->info) {
					png_set_read_fn_00A0E4F0(p->png, stream, gimex_png_read_A0E110_00A0E4F0);
					if (setjmp(p->png->jmpbuf) == 0) {
						gimex_seek_90CDB3_00A0E4F0(stream, 0, 0);
						png_read_info_00A0E4F0(p->png, p->info);
						g->frames = 1;
						g->framenum = 0;
						g->signature = 0x504e47;
						g->size = sizeof(GINSTANCE_00A0E4F0);
						g->gstream = stream;
						*out = g;
						ret = g->frames;
					} else
						png_destroy_read_struct_00A0E4F0(&p->png, &p->info, 0);
				} else
					png_destroy_read_struct_00A0E4F0(&p->png, 0, 0);
			}
		}
	}
	return ret;
}
#pragma code_seg()
// submitted: n1-a; model opus
