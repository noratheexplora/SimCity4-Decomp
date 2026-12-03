// Index buffer converters of the Direct3D 7 driver (nSGLDX7, names inferred): copy or expand
// indices of 8, 16 and 32 bits into 16 bit triangle lists while tracking the smallest and the
// largest index.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

namespace nSGLDX7
{
#define TRACK(x) if ((x) < lo) lo = (x); else if ((x) > hi) hi = (x)

#pragma code_seg(".text$0088BBA0")
void Copy32To16(int count, const uint32_t *in, uint16_t *out, uint32_t *pMin, uint32_t *pMax)
{
	uint32_t hi = in[0];
	uint32_t lo = hi;
	while (count > 0)
	{
		TRACK(in[0]);
		*out = (uint16_t)in[0];
		out++;
		in++;
		count--;
	}
	*pMin = lo;
	*pMax = hi;
}

#pragma code_seg(".text$0088BC00")
void Copy16To16(int count, const uint16_t *in, uint16_t *out, uint32_t *pMin, uint32_t *pMax)
{
	uint32_t hi = in[0];
	uint32_t lo = hi;
	while (count > 0)
	{
		uint16_t v = *in;
		TRACK((uint32_t)v);
		*out = v;
		out++;
		in++;
		count--;
	}
	*pMin = lo;
	*pMax = hi;
}

#pragma code_seg(".text$0088BC60")
void Copy8To16(int count, const uint8_t *in, uint16_t *out, uint32_t *pMin, uint32_t *pMax)
{
	uint32_t hi = in[0];
	uint32_t lo = hi;
	while (count > 0)
	{
		uint8_t v = *in;
		TRACK((uint32_t)v);
		*out = v;
		out++;
		in++;
		count--;
	}
	*pMin = lo;
	*pMax = hi;
}

// number of bytes of one element of a vertex component type (inferred)
#pragma code_seg(".text$0088BCD0")
int ComponentSize(uint32_t type)
{
	switch (type)
	{
	case 2:
		return 4;
	case 3:
	case 5:
		return 1;
	case 4:
	case 6:
	case 7:
		return 8;
	case 0:
	case 1:
		return 0;
	}
	return 0;
}
}
#pragma code_seg()
