// 16-bit 1555 to 32-bit 8888 blit row converter: the low bits of each widened
// channel are filled from its top bits, alpha forced opaque.
// Surfaces are passed by value (6 dwords each; only bits and pitch are used here).
struct Surf_00829010_00829010 { void *bits; int pitch; int a, b, c, e; };

#pragma code_seg(".text$00829010")
void Blit1555To8888_00829010_00829010(int w, int h, Surf_00829010_00829010 dst, Surf_00829010_00829010 src)
{
	unsigned char *dr = (unsigned char *)dst.bits;
	unsigned char *sr = (unsigned char *)src.bits;
	do {
		unsigned *d = (unsigned *)dr;
		const unsigned short *s = (const unsigned short *)sr;
		int n = w;
		do {
			unsigned v = *s;
			unsigned t = (((v & 0x1f) + ((v & 0x3e0) + (v & 0x7c00) * 8) * 8)) << 3;
			*d = (t + ((t >> 5) & 0x70707)) | 0xff000000;
			d++; s++;
		} while (--n);
		dr += dst.pitch;
		sr += src.pitch;
	} while (--h);
}
#pragma code_seg()
// submitted: wave7-d; model claude-opus-5-5
