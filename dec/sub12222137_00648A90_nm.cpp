#include <math.h>
#include <vector>

struct cModelVertex
{
	float x, y, z;
	float pad_0x0C[3];  // zero in the tables
};

extern const cModelVertex DAT_00b0ba68[];
extern const int DAT_00b0bc60[];  // right end of each cross-section edge
extern const int DAT_00b0bc88[];  // left end of each cross-section edge
extern float DAT_00b46708, DAT_00b4670c, DAT_00b46710, DAT_00b46714, DAT_00b46718;
extern float DAT_00b4671c, DAT_00b46720, DAT_00b46724, DAT_00b46728, DAT_00b4672c;
extern bool DAT_00b46730;
extern bool DAT_00b45250;

bool FUN_0065b040();

// 0x0048C290, visible but not inlined.
// codegen-only: noinline copy of the constructor; the plain header form (inlined at the call) and
// a bodiless declaration were tested. Not byte-verified here.
template <> __declspec(noinline) std::vector<float>::vector(size_type n)
	: _Vector_base<float, allocator<float> >(n, allocator<float>())
{
	_M_finish = std::uninitialized_fill_n(_M_start, n, 0.0f);
}

#pragma code_seg(".text$00648A90")
// Texture coordinates of the cross-section: one ratio of edge lengths per joint.
bool FUN_00648a90()
{
	if (!DAT_00b46730)
	{
		std::vector<float> lengths(5);
		float *length = lengths.begin();
		for (int i = 0; i < 5; ++i)
		{
			int right = DAT_00b0bc60[i];
			int left = DAT_00b0bc88[i];
			float dx = DAT_00b0ba68[right].x - DAT_00b0ba68[left].x;
			float dz = DAT_00b0ba68[right].z - DAT_00b0ba68[left].z;
			length[i] = sqrtf(dz * dz + dx * dx);
		}

		DAT_00b46718 = DAT_00b4671c = 1.0f;
		DAT_00b46714 = DAT_00b46720 = length[1] / (length[1] + length[4]);
		DAT_00b46710 = DAT_00b46724 = length[2] / (length[3] + length[2]);
		DAT_00b4670c = DAT_00b46728 = length[3] / (length[2] + length[3]);
		DAT_00b46708 = DAT_00b4672c = length[4] / (length[1] + length[4]);
		DAT_00b46730 = true;
		if (!DAT_00b45250)
			return FUN_0065b040();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00648A90
