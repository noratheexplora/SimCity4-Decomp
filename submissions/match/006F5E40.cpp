// Returns the clamped value it writes: caller 006F6A70 keeps the result of this call.
#include <vector>
class cSC4ProtectionSimulator
{
public:
	char pad_0x00[0x98];
	float field_0x98;   // scale of the input values
	int CalculateAndWriteAdjustedGridDataByCell(int x, int z, const std::vector<std::vector<short> > &input, std::vector<std::vector<unsigned char> > &output);
};
#pragma code_seg(".text$006F5E40")
int cSC4ProtectionSimulator::CalculateAndWriteAdjustedGridDataByCell(int x, int z, const std::vector<std::vector<short> > &input, std::vector<std::vector<unsigned char> > &output)
{
	// 1.5 * 2^23 leaves the rounded integer in the low bits of the float
	float scaled = input[x][z] * field_0x98 + 12582912.0f;
	int value = *reinterpret_cast<int *>(&scaled) - 0x4b400000;
	if (value > 255)
		value = 255;
	else if (value < 0)
		value = 0;
	output[x][z] = static_cast<unsigned char>(value);
	return value;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
