// Index buffer builders of the Direct3D 7 driver (nSGLDX7, names inferred): expand a
// quad strip, a triangle strip and a triangle fan into triangle lists.
typedef unsigned short uint16_t;

namespace nSGLDX7
{
#pragma code_seg(".text$0088B4C0")
void QuadStripToTriangles(int count, uint16_t *out)
{
	int n = count - 2;
	for (int i = 0; i < n; i += 2)
	{
		int k = i * 3;
		out[k] = i;
		out[k + 1] = i + 1;
		out[k + 2] = i + 3;
		out[k + 3] = i;
		out[k + 4] = i + 3;
		out[k + 5] = i + 2;
	}
}

}
#pragma code_seg()
