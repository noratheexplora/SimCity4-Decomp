// NEAR MISSES: both match except that the original initialises ecx (the value 2) after
// xor eax,eax (the widened i) instead of before it.
// Index buffer builders of the Direct3D 7 driver (nSGLDX7, names inferred): expand a
// quad strip, a triangle strip and a triangle fan into triangle lists.
typedef unsigned short uint16_t;

namespace nSGLDX7
{
#pragma code_seg(".text$0088B510")
void TriangleStripToTriangles(int count, uint16_t *out)
{
	uint16_t i;
	int v;
	for (i = 0, v = 2; i < count; i += 3, v++)
	{
		out[i + 2] = v;
		if (i & 1)
		{
			out[i] = v - 1;
			out[i + 1] = v - 2;
		}
		else
		{
			out[i] = v - 2;
			out[i + 1] = v - 1;
		}
	}
}

#pragma code_seg(".text$0088B570")
void TriangleFanToTriangles(int count, uint16_t *out)
{
	uint16_t i;
	int v;
	for (i = 0, v = 2; i < count; i += 3, v++)
	{
		out[i + 2] = v;
		out[i] = 0;
		out[i + 1] = v - 1;
	}
}
}
#pragma code_seg()
