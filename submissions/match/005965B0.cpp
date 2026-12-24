#include <vector>
#include "cRZString.h"

float ParseFloat(const cRZString &argument);   // 0x0067BBA0

typedef std::vector<cRZString> tArgumentList;
typedef std::vector<unsigned int> tIndexList;

struct cS3DVector2
{
	float x, y;
	cS3DVector2() : x(0.0f), y(0.0f) {}
	cS3DVector2(const cS3DVector2 &other) : x(other.x), y(other.y) {}
};

// Reads an option with one or two values: a single value is both ends of the range.
#pragma code_seg(".text$005965B0")
cS3DVector2 __cdecl ParseRange(const tArgumentList &arguments, const tIndexList &indices)
{
	cS3DVector2 range;
	range.x = ParseFloat(arguments[indices[0]]);
	if (indices.size() > 1)
		range.y = ParseFloat(arguments[indices[1]]);
	else
		range.y = range.x;
	return range;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
