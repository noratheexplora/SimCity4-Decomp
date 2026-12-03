// Index buffer converters of the Direct3D 7 driver (nSGLDX7, names inferred): copy or expand
// indices of 8, 16 and 32 bits into 16 bit triangle lists while tracking the smallest and the
// largest index.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
#define TRACK(x) if ((x) < lo) lo = (x); else if ((x) > hi) hi = (x)

#pragma code_seg(".text$0088B5C0")
void Quads32(int count, const uint32_t *in, uint16_t *out, uint32_t *pMin, uint32_t *pMax)
{
	uint32_t hi = in[0];
	uint32_t j = 0;
	uint32_t total = count / 2 * 3;
	count = 0;
	uint32_t lo = hi;
	for (uint32_t k = 0; k < total; k += 6)
	{
		uint16_t i = (uint16_t)count;
		out[j] = in[i];
		TRACK(in[i]);
		out[j + 1] = in[i + 1];
		TRACK(in[i + 1]);
		out[j + 2] = in[i + 2];
		TRACK(in[i + 2]);
		out[j + 3] = out[j];
		out[j + 4] = out[j + 2];
		out[j + 5] = in[i + 3];
		TRACK(in[i + 3]);
		j += 6;
		count += 4;
	}
	*pMin = lo;
	*pMax = hi;
}

#pragma code_seg(".text$0088B6C0")
void Quads16(int count, const uint16_t *in, uint16_t *out, uint32_t *pMin, uint32_t *pMax)
{
	uint32_t hi = in[0];
	uint16_t i = 0;
	uint32_t j = 0;
	uint32_t total = count / 2 * 3;
	count = hi;
	for (uint32_t k = 0; k < total; k += 6)
	{
		out[j] = in[i];
		if ((uint32_t)in[i] < (uint32_t)count) count = in[i]; else if (in[i] > hi) hi = in[i];
		out[j + 1] = in[i + 1];
		if (in[i + 1] > hi) hi = in[i + 1];
		out[j + 2] = in[i + 2];
		if (in[i + 2] > hi) hi = in[i + 2];
		out[j + 3] = in[i];
		out[j + 4] = in[i + 2];
		out[j + 5] = in[i + 3];
		if (in[i + 3] > hi) hi = in[i + 3];
		j += 6;
		i += 4;
	}
	*pMin = count;
	*pMax = hi;
}

#pragma code_seg(".text$0088B8B0")
void QuadStrip32(int count, const uint32_t *in, uint16_t *out, uint32_t *pMin, uint32_t *pMax)
{
	uint32_t hi = in[0];
	uint32_t lo = hi;
	uint32_t i = 0;
	uint32_t j = 0;
	uint32_t total = count * 3 - 6;
	for (uint32_t k = 0; k < total; k += 6)
	{
		out[j] = in[i];
		TRACK(in[i]);
		out[j + 1] = in[i + 1];
		TRACK(in[i + 1]);
		out[j + 2] = in[i + 2];
		TRACK(in[i + 2]);
		out[j + 3] = out[j + 1];
		out[j + 4] = in[i + 3];
		TRACK(in[i + 3]);
		out[j + 5] = out[j + 2];
		j += 6;
		i += 2;
	}
	*pMin = lo;
	*pMax = hi;
}

#pragma code_seg(".text$0088BAA0")
void QuadStrip8(int count, const uint8_t *in, uint16_t *out, uint32_t *pMin, uint32_t *pMax)
{
	uint32_t total = count * 3 - 6;
	uint32_t hi = in[0];
	uint32_t lo = hi;
	uint16_t i = 0;
	uint32_t j = 0;
	for (uint32_t k = 0; k < total; k += 6)
	{
		out[j] = in[i];
		TRACK(in[i]);
		out[j + 1] = in[i + 1];
		TRACK(in[i + 1]);
		out[j + 2] = in[i + 2];
		TRACK(in[i + 2]);
		out[j + 3] = in[i + 1];
		out[j + 4] = in[i + 3];
		TRACK(in[i + 3]);
		out[j + 5] = in[i + 2];
		j += 6;
		i += 2;
	}
	*pMin = lo;
	*pMax = hi;
}

#pragma code_seg(".text$0088B980")
void QuadStrip16(int count, const uint16_t *in, uint16_t *out, uint32_t *pMin, uint32_t *pMax)
{
	uint32_t total = count * 3 - 6;
	uint32_t hi = in[0];
	uint32_t lo = hi;
	uint16_t i = 0;
	uint32_t j = 0;
	for (uint32_t k = 0; k < total; k += 6)
	{
		out[j] = in[i];
		TRACK(in[i]);
		out[j + 1] = in[i + 1];
		TRACK(in[i + 1]);
		out[j + 2] = in[i + 2];
		TRACK(in[i + 2]);
		out[j + 3] = in[i + 1];
		out[j + 4] = in[i + 3];
		TRACK(in[i + 3]);
		out[j + 5] = in[i + 2];
		j += 6;
		i += 2;
	}
	*pMin = lo;
	*pMax = hi;
}

}
#pragma code_seg()
