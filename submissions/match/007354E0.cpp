struct cS3DVector3
{
	float x, y, z;
};
struct cS3DBox { cS3DVector3 low, high; };
struct cRZRect
{
	int left, top, right, bottom;
	bool Intersect(const cRZRect &a, const cRZRect &b);
};
// 0x0048ED90, body of the integrated source (GM168_0048ED90_M.cpp); visible, so that cl knows that the rect does not escape
#pragma code_seg()

// Rounds to nearest by adding 1.5 * 2^23 and reading the mantissa.
inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}
inline int FloorToInt(float value)
{
	int result = RoundToInt((float)(value - 0.5f));
	if (value == static_cast<float>(result + 1))
		result = result + 1;
	return result;
}
inline int CeilToInt(float value)
{
	int result = RoundToInt((float)(value + 0.5f));
	if (value == static_cast<float>(result - 1))
		result = result - 1;
	return result;
}

class cSTEOverlayManager
{
public:
	void CalcShadowTerrainRect(const cS3DVector3 &direction, int, int, const cS3DBox &box, cRZRect &cells);

	char pad_0x00[0x68];
	float cellsPerMeter;                             // +0x68
	char pad_0x6c[0x78 - 0x6c];
	cRZRect cellBounds;                              // +0x78
};

#pragma code_seg(".text$007354E0")
void cSTEOverlayManager::CalcShadowTerrainRect(const cS3DVector3 &direction, int, int, const cS3DBox &box, cRZRect &cells)
{
	int left = FloorToInt((box.low.x + 0.07f) * cellsPerMeter);
	int right = CeilToInt((box.high.x - 0.07f) * cellsPerMeter);
	int top = FloorToInt((box.low.z + 0.07f) * cellsPerMeter);
	int bottom = CeilToInt((box.high.z - 0.07f) * cellsPerMeter);
	int shadowLength = CeilToInt((box.high.y - box.low.y) * 0.0625f);
	cRZRect rect;
	if (direction.x > 0.0f)
	{
		if (direction.z > 0.0f)
		{
			rect.left = left;
			rect.right = right + shadowLength;
			rect.bottom = bottom + shadowLength;
			rect.top = top;
		}
		else
		{
			rect.left = left;
			rect.right = right + shadowLength;
			rect.bottom = bottom;
			rect.top = top - shadowLength;
		}
	}
	else
	{
		if (direction.z > 0.0f)
		{
			rect.left = left - shadowLength;
			rect.right = right;
			rect.bottom = bottom + shadowLength;
			rect.top = top;
		}
		else
		{
			rect.left = left - shadowLength;
			rect.right = right;
			rect.bottom = bottom;
			rect.top = top - shadowLength;
		}
	}
	rect.Intersect(cellBounds, rect);
	cells = rect;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
