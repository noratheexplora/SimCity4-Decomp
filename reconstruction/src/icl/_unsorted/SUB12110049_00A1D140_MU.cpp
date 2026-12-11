// flags: icl
// EA jpeg source manager (IJG 6a jdatasrc.c with a file handle)
struct jsErr_00A1D140 { void (*error_exit)(void *cinfo); void (*emit_message)(void *cinfo, int lvl); void *p2, *p3, *p4; int msg_code; };
struct jsMem_00A1D140 { void *(*alloc_small)(void *cinfo, int pool, unsigned size); };
struct jsSrc_00A1D140 { const unsigned char *next_input_byte; long bytes_in_buffer; void *init; int (*fill)(void *); void *skip; void *resync; void *term; void *file; unsigned char *buffer; int start_of_file; };
struct jsCinfo_00A1D140 { jsErr_00A1D140 *err; jsMem_00A1D140 *mem; void *progress; int is_dec; int state; jsSrc_00A1D140 *src; };
extern unsigned __stdcall js_Read_00A1D140(void *h, void *buf, unsigned n);    // 0x0090CD65
void js_init_source_00A1D140(jsCinfo_00A1D140 *c);
int js_resync_00A1D140(jsCinfo_00A1D140 *c, int desired);
void js_term_source_00A1D140(jsCinfo_00A1D140 *c);
#pragma code_seg(".text$00A1D140")
int js_fill_input_buffer_00A1D140(jsCinfo_00A1D140 *c)
{
	jsSrc_00A1D140 *src = c->src;
	unsigned n = js_Read_00A1D140(src->file, src->buffer, 0x1000);
	if (n <= 0) {
		if (src->start_of_file) {
			c->err->msg_code = 0x29;
			c->err->error_exit(c);
		}
		c->err->msg_code = 0x74;
		c->err->emit_message(c, -1);
		src->buffer[0] = 0xFF;
		src->buffer[1] = 0xD9;
		n = 2;
	}
	src->next_input_byte = src->buffer;
	src->bytes_in_buffer = n;
	src->start_of_file = 0;
	return 1;
}
#pragma code_seg(".text$00A1D1C0")
void js_skip_input_data_00A1D140(jsCinfo_00A1D140 *c, long num_bytes)
{
	jsSrc_00A1D140 *src = c->src;
	if (num_bytes > 0) {
		while (num_bytes > src->bytes_in_buffer) {
			num_bytes -= src->bytes_in_buffer;
			js_fill_input_buffer_00A1D140(c);
		}
		src->next_input_byte += num_bytes;
		src->bytes_in_buffer -= num_bytes;
	}
}
#pragma code_seg(".text$00A1D220")
void js_stdio_src_00A1D140(jsCinfo_00A1D140 *c, void *file)
{
	jsSrc_00A1D140 *src;
	if (c->src == 0) {
		c->src = (jsSrc_00A1D140 *)c->mem->alloc_small(c, 0, 0x28);
		src = c->src;
		src->buffer = (unsigned char *)c->mem->alloc_small(c, 0, 0x1000);
	}
	src = c->src;
	src->init = (void *)js_init_source_00A1D140;
	src->fill = (int (*)(void *))js_fill_input_buffer_00A1D140;
	src->skip = (void *)js_skip_input_data_00A1D140;
	src->resync = (void *)js_resync_00A1D140;
	src->term = (void *)js_term_source_00A1D140;
	src->file = file;
	src->bytes_in_buffer = 0;
	src->next_input_byte = 0;
}
// submitted: l1-a; model opus
