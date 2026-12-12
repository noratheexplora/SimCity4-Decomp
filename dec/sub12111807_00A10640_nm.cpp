// flags: icl
#include <setjmp.h>
typedef unsigned char **JSAMPARRAY;
struct jpeg_decompress_struct;
struct jpeg_memory_mgr { void *alloc_small, *alloc_large; JSAMPARRAY (*alloc_sarray)(struct jpeg_decompress_struct *, int, unsigned, unsigned); };
struct jpeg_error_mgr { void (*error_exit)(struct jpeg_decompress_struct *); char rest[0x80]; };
struct jpeg_decompress_struct {
	struct jpeg_error_mgr *err; struct jpeg_memory_mgr *mem; char p08[0x20];
	int out_color_space; char p2c[0x44]; int output_width, output_height; int out_color_components, output_components;
	char p80[0x1d0 - 0x80];
};
struct gimex_jerr_tail { struct jpeg_error_mgr pub; jmp_buf jb; };
struct gimex_jctx { struct jpeg_decompress_struct cinfo; int ok; int adobe; struct jpeg_error_mgr pub; jmp_buf jb; };
typedef struct GSTREAMHDR { int a, b, c, d; void *stream; } GSTREAMHDR;
typedef struct GBMP { int a, b, c, d, w, h, bpp; } GBMP;
struct jpeg_error_mgr *jpeg_std_error(struct jpeg_error_mgr *e);
void jpeg_destroy_decompress(struct jpeg_decompress_struct *c);
void jpeg_CreateDecompress(struct jpeg_decompress_struct *c, int v, unsigned sz);
void jpeg_set_marker_processor(struct jpeg_decompress_struct *c, int m, int (*fn)(struct jpeg_decompress_struct *));
void gimex_jpeg_src_A1D220(struct jpeg_decompress_struct *c, void *stream);
int jpeg_read_header(struct jpeg_decompress_struct *c, int req);
void gimex_A0FF80(struct jpeg_decompress_struct *c);
int jpeg_start_decompress(struct jpeg_decompress_struct *c);
unsigned jpeg_read_scanlines(struct jpeg_decompress_struct *c, JSAMPARRAY b, unsigned n);
int jpeg_finish_decompress(struct jpeg_decompress_struct *c);
int __stdcall gimex_seek_90CDB3(void *s, int off, int whence);
void gimex_A0FDA0(unsigned char *s, unsigned char *d, int n, int comps, int cs, int adobe);
void gimex_jpeg_error_exit_A10820(struct jpeg_decompress_struct *c);
int gimex_jpeg_marker_A0FFB0(struct jpeg_decompress_struct *c);
extern int gimex_adobe_BAE288;
#pragma code_seg(".text$00A10640")
int __stdcall gimex_jpg_A10640(GSTREAMHDR *g, GBMP *bm, unsigned char *dst, int pitch)
{
	struct gimex_jctx jc;
	int stride, width, height, comps;
	JSAMPARRAY buffer;
	int i;
	jc.ok = 1;
	jc.adobe = 0;
	jc.cinfo.err = jpeg_std_error(&jc.pub);
	jc.pub.error_exit = gimex_jpeg_error_exit_A10820;
	if (setjmp(jc.jb)) {
		jpeg_destroy_decompress(&jc.cinfo);
		return 0;
	}
	jpeg_CreateDecompress(&jc.cinfo, 0x3d, sizeof(jc.cinfo));
	jpeg_set_marker_processor(&jc.cinfo, 0xed, gimex_jpeg_marker_A0FFB0);
	gimex_seek_90CDB3(g->stream, 0, 0);
	gimex_jpeg_src_A1D220(&jc.cinfo, g->stream);
	gimex_adobe_BAE288 = 0;
	jpeg_read_header(&jc.cinfo, 1);
	jc.adobe = gimex_adobe_BAE288;
	gimex_A0FF80(&jc.cinfo);
	jpeg_start_decompress(&jc.cinfo);
	stride = jc.cinfo.output_width * jc.cinfo.output_components;
	width = jc.cinfo.output_width;
	height = jc.cinfo.output_height;
	comps = jc.cinfo.output_components;
	buffer = (*jc.cinfo.mem->alloc_sarray)(&jc.cinfo, 1, stride, 1);
	for (i = 0; i < jc.cinfo.output_height; i++) {
		jpeg_read_scanlines(&jc.cinfo, buffer, 1);
		if (i < bm->h) {
			gimex_A0FDA0(buffer[0], dst, width, comps, jc.cinfo.out_color_space, jc.adobe);
			dst += pitch;
		}
	}
	jpeg_finish_decompress(&jc.cinfo);
	jpeg_destroy_decompress(&jc.cinfo);
	return jc.ok;
}
#pragma code_seg(".text$00A10820")
void gimex_jpeg_error_exit_A10820(struct jpeg_decompress_struct *c)
{
	longjmp(((struct gimex_jerr_tail *)c->err)->jb, 1);
}
#pragma code_seg()
// submitted: n1-a; model opus
// improves: 00A10820
