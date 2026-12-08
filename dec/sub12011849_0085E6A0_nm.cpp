// 8-bit gradient span fill: spans are pairs of packed (y<<16|x) start/end words.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct Surf_0085E6A0 { uint8_t *bits; int pitch; };
struct Grad_0085E6A0 { int pad0[3]; uint32_t base; int pad1[3]; int dx; int pad2[3]; int dy; };
#pragma code_seg(".text$0085E6A0")
void __stdcall FillSpans_0085E6A0(const uint32_t *spans, int n, Surf_0085E6A0 *s, Grad_0085E6A0 *g)
{
	int dx = g->dx;
	do {
		uint32_t a = spans[0];
		uint32_t b = spans[1];
		spans += 2;
		uint32_t y = a >> 16, x = a & 0xffff;
		uint8_t *d = s->bits + s->pitch * y + x;
		uint32_t v = g->dy * y + g->dx * x + g->base;
		for (int k = b - a; k; k--) {
			*d++ = (uint8_t)(v >> 16);
			v += dx;
		}
	} while (--n);
}
#pragma code_seg()
// submitted: wave7-d; model claude-opus-5-5
