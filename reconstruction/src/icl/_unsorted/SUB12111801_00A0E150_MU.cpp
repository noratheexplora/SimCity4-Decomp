// flags: icl
#include <setjmp.h>
typedef struct png_struct_def_00A0E150 { jmp_buf jmpbuf; } png_struct;
typedef struct png_info_struct_00A0E150 { int width, height, valid, rowbytes; void *palette; short num_palette, num_trans; unsigned char bit_depth, color_type; } png_info;
typedef struct GBMP_00A0E150 { int a, b, c, d, w, h, bpp; } GBMP_00A0E150;
void png_read_image_00A0E150(png_struct *p, unsigned char **rows);
void *__stdcall gen1_Alloc_90CD3D_00A0E150(int n);
unsigned char __stdcall gen1_Free_90CD4A_00A0E150(void *p);
#pragma code_seg(".text$00A0E150")
int gimex_png_A0E150_00A0E150(GBMP_00A0E150 *bm, png_info *info, png_struct *png, unsigned char *dst, int pitch)
{
	unsigned char **rows;
	unsigned char *buf;
	unsigned char *s, *d;
	int i, j;
	if (setjmp(png->jmpbuf) == 0) {
	rows = (unsigned char **)gen1_Alloc_90CD3D_00A0E150(bm->h * sizeof(unsigned char *));
	if (rows) {
		if (bm->bpp == 32) {
			buf = (unsigned char *)gen1_Alloc_90CD3D_00A0E150(bm->h * info->rowbytes);
			if (buf) {
				for (i = 0; i < bm->h; i++)
					rows[i] = buf + info->rowbytes * i;
				png_read_image_00A0E150(png, rows);
				for (i = 0; i < bm->h; i++) {
					s = rows[i];
					d = dst + pitch * i;
					if (info->color_type == 2) {
						for (j = 0; j < bm->w; j++) {
							d[2] = *s++;
							d[1] = *s++;
							d[0] = *s++;
							d[3] = 0xff;
							d += 4;
						}
					} else if (info->color_type == 6) {
						for (j = 0; j < bm->w; j++) {
							d[2] = *s++;
							d[1] = *s++;
							d[0] = *s++;
							d[3] = *s++;
							d += 4;
						}
					}
				}
				gen1_Free_90CD4A_00A0E150(buf);
			}
		} else {
			for (i = 0; i < bm->h; i++)
				rows[i] = dst + pitch * i;
			png_read_image_00A0E150(png, rows);
		}
		gen1_Free_90CD4A_00A0E150(rows);
	}
	return 1;
	}
	return 0;
}
#pragma code_seg()
// submitted: n1-a; model opus
