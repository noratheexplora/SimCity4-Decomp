// flags: icl
// lib1: EA jpeg destination manager (IJG 6a jpeg_destination_mgr extended with a file handle and a 4 KB buffer).
struct lib1Err { void (*error_exit)(void *cinfo); void *p1, *p2, *p3, *p4; int msg_code; };
struct lib1Mem { void *(*alloc_small)(void *cinfo, int pool, unsigned size); };
struct lib1Dest { unsigned char *next_output_byte; int free_in_buffer; void *init, *empty, *term; void *file; unsigned char *buffer; };
struct lib1Cinfo { lib1Err *err; lib1Mem *mem; void *progress; int is_dec; int state; lib1Dest *dest; };
extern int __stdcall lib1_Write(void *h, void *buf, int n);    // 0x0090CD8C
#pragma code_seg(".text$00A1C200")
void lib1_A1C200(lib1Cinfo *c)
{
	lib1Dest *d = c->dest;
	unsigned char *b = (unsigned char *)c->mem->alloc_small(c, 1, 0x1000);
	d->buffer = b;
	d->next_output_byte = b;
	d->free_in_buffer = 0x1000;
}
#pragma code_seg(".text$00A1C230")
int lib1_A1C230(lib1Cinfo *c)
{
	lib1Dest *d = c->dest;
	if (lib1_Write(d->file, d->buffer, 0x1000) != 0x1000) {
		c->err->msg_code = 0x24;
		c->err->error_exit(c);
	}
	d->next_output_byte = d->buffer;
	d->free_in_buffer = 0x1000;
	return 1;
}
#pragma code_seg(".text$00A1C280")
void lib1_A1C280(lib1Cinfo *c)
{
	lib1Dest *d = c->dest;
	int n = 0x1000 - d->free_in_buffer;
	if (n != 0) {
		if (lib1_Write(d->file, d->buffer, n) != n) {
			c->err->msg_code = 0x24;
			c->err->error_exit(c);
		}
	}
}
