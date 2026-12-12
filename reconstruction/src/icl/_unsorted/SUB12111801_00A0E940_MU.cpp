// flags: icl
#include <setjmp.h>
typedef struct png_struct_def_00A0E940 { jmp_buf jmpbuf; } png_struct;
typedef struct png_info_struct_00A0E940 { int w, h, valid, rowbytes, palette; short num_palette, num_trans; unsigned char bit_depth, color_type; } png_info;
typedef struct GSTREAMHDR_00A0E940 { int a, b, c, d; void *stream; } GSTREAMHDR_00A0E940;
png_struct *png_create_read_struct_2_00A0E940(const char *ver, void *eptr, void *efn, void *wfn, void *mptr, void *mfn, void *ffn);
png_info *png_create_info_struct_00A0E940(png_struct *p);
void png_set_read_fn_00A0E940(png_struct *p, void *io, void *fn);
void png_read_info_00A0E940(png_struct *p, png_info *i);
void png_set_strip_16_00A0E940(png_struct *p);
void png_set_packing_00A0E940(png_struct *p);
void png_set_gray_to_rgb_00A0E940(png_struct *p);
void png_read_update_info_00A0E940(png_struct *p, png_info *i);
void png_destroy_read_struct_00A0E940(png_struct **p, png_info **i, png_info **e);
int __stdcall gimex_seek_90CDB3_00A0E940(void *s, int off, int whence);
int gimex_png_A0E150_00A0E940(void *a, png_info *i, png_struct *p, void *b, void *c);
void gimex_png_warn_A38380_00A0E940(png_struct *p, const char *m);
void *gimex_png_malloc_A0DCE0_00A0E940(png_struct *p, unsigned n);
void gimex_png_free_A0DCF0_00A0E940(png_struct *p, void *m);
void gimex_png_read_A0E110_00A0E940(png_struct *p, unsigned char *d, unsigned n);
extern const char png_libpng_ver_AED3E8_00A0E940[];
#pragma code_seg(".text$00A0E940")
int __stdcall gimex_png_A0E940_00A0E940(GSTREAMHDR_00A0E940 *g, void *a, void *b, void *c)
{
	int ret = 0;
	png_struct *png;
	png_info *info;
	png = png_create_read_struct_2_00A0E940(png_libpng_ver_AED3E8_00A0E940, 0, 0, gimex_png_warn_A38380_00A0E940, 0, gimex_png_malloc_A0DCE0_00A0E940, gimex_png_free_A0DCF0_00A0E940);
	if (png != 0) {
		info = png_create_info_struct_00A0E940(png);
		if (info != 0) {
			png_set_read_fn_00A0E940(png, g->stream, gimex_png_read_A0E110_00A0E940);
			if (setjmp(png->jmpbuf)) {
				ret = 0;
			} else {
				gimex_seek_90CDB3_00A0E940(g->stream, 0, 0);
				png_read_info_00A0E940(png, info);
				if (info->bit_depth == 16)
					png_set_strip_16_00A0E940(png);
				if (info->bit_depth < 8)
					png_set_packing_00A0E940(png);
				if (info->color_type == 4)
					png_set_gray_to_rgb_00A0E940(png);
				png_read_update_info_00A0E940(png, info);
				ret = gimex_png_A0E150_00A0E940(a, info, png, b, c);
			}
			png_destroy_read_struct_00A0E940(&png, &info, 0);
		}
	}
	return ret;
}
#pragma code_seg()
// submitted: n1-a; model opus
