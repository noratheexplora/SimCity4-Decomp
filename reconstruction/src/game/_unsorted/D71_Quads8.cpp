// Index buffer converters of the Direct3D 7 driver (nSGLDX7, names inferred): copy or expand
// indices of 8, 16 and 32 bits into 16 bit triangle lists while tracking the smallest and the
// largest index.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
#define TRACK(x) if ((x) < lo) lo = *(volatile const uint8_t *)&(x); else { uint32_t t_ = *(volatile const uint8_t *)&(x); if (t_ > hi) hi = t_; }

#pragma code_seg(".text$0088B7B0")
void Quads8(int count, const uint8_t *in, uint16_t *out, uint32_t *pMin, uint32_t *pMax)
{
	uint32_t total = count / 2 * 3;
	uint32_t hi = in[0];
	uint32_t lo = hi;
	uint32_t j = 0;
	for (uint32_t k = 0; k < total; k += 6)
	{
		out[j] = in[0];
		TRACK(in[0]);
		out[j + 1] = in[1];
		TRACK(in[1]);
		out[j + 2] = in[2];
		TRACK(in[2]);
		out[j + 3] = in[0];
		out[j + 4] = in[2];
		out[j + 5] = in[3];
		TRACK(in[3]);
		j += 6;
		in += 4;
	}
	*pMin = lo;
	*pMax = hi;
}

}
#pragma code_seg()

