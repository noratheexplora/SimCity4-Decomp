// flags: icl
struct jsrc;
struct jdec { int a[5]; jsrc *src; };
struct jsrc {
	const unsigned char *next_input_byte;
	int bytes_in_buffer;
	void (*init_source)(jdec *);
	int (*fill_input_buffer)(jdec *);
	void (*skip_input_data)(jdec *, long);
};
extern "C" int strncmp(const char *, const char *, unsigned int);
extern int g_isJfifApp;
#pragma code_seg(".text$00A0FFB0")
int lib_A0FFB0(jdec *cinfo)
{
	jsrc *datasrc = cinfo->src;
	const unsigned char *next_input_byte = datasrc->next_input_byte;
	int bytes_in_buffer = datasrc->bytes_in_buffer;
	int length;
	int i;
	char b[9];

	if (bytes_in_buffer == 0) {
		if (!datasrc->fill_input_buffer(cinfo))
			return 0;
		next_input_byte = datasrc->next_input_byte;
		bytes_in_buffer = datasrc->bytes_in_buffer;
	}
	bytes_in_buffer--;
	length = (*next_input_byte++) << 8;
	if (bytes_in_buffer == 0) {
		if (!datasrc->fill_input_buffer(cinfo))
			return 0;
		next_input_byte = datasrc->next_input_byte;
		bytes_in_buffer = datasrc->bytes_in_buffer;
	}
	bytes_in_buffer--;
	length += *next_input_byte++;
	length -= 2;
	if (length >= 9) {
		for (i = 0; i < 9; i++) {
			if (bytes_in_buffer == 0) {
				if (!datasrc->fill_input_buffer(cinfo))
					return 0;
				next_input_byte = datasrc->next_input_byte;
				bytes_in_buffer = datasrc->bytes_in_buffer;
			}
			bytes_in_buffer--;
			b[i] = *next_input_byte++;
		}
		length -= 9;
	}
	if (strncmp(b, "Photoshop", 9) == 0)
		g_isJfifApp = 1;
	datasrc->next_input_byte = next_input_byte;
	datasrc->bytes_in_buffer = bytes_in_buffer;
	if (length > 0)
		cinfo->src->skip_input_data(cinfo, length);
	return 1;
}
// submitted: m4-a; model opus
// improves: 00A0FFB0
