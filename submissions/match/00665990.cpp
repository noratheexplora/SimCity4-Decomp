#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cRZRect
{
	int left, top, right, bottom;
	bool Contains(int x, int y) const { return x >= left && y >= top && x < right && y < bottom; }
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
class cGZWinColorPicker2                                      // the window base classes are not declared
{
public:
	V64 V16 V4 V4 V4
	virtual void InvalidateSelfAndParents();                  // +0x170
	int ComputeColor(const float *color, float saturation, float value) const;            // 0x00664BD0
	bool PointToAlphaHue(int x, int y, float *color, bool clamp) const;                  // 0x00664FA0
	bool PointToSV(int x, int y, float *saturation, float *value, bool clamp) const;  // 0x00665130
	bool GZSetCapture();                                                                  // 0x0099BDFE
	bool GZOnMouseDownL(int x, int y, int flags);

	char pad_0x004[0xd8 - 0x04];
	bool draggingHue;                                         // +0xd8
	bool draggingSV;                                      // +0xd9
	char pad_0x0da[2];
	float hueColor[4];                                        // +0xdc, alpha and the pure hue
	float saturation, value;                                  // +0xec
	char pad_0x0f4[0x104 - 0xf4];
	cRZRect satValRect;                                       // +0x104
	int color;                                                // +0x114
};
#pragma code_seg(".text$00665130")
// The selectable area is a triangle: at saturation s its rows run from s / 2 to 1 - s / 2 of the height.
// GZOnMouseDownL contains this function expanded, with clamp = false.
bool cGZWinColorPicker2::PointToSV(int x, int y, float *saturation, float *value, bool clamp) const
{
	if (!satValRect.Contains(x, y) && !clamp)
		return false;
	float column = (float)(x - satValRect.left) / (satValRect.Width() - 1);
	float row = (float)(y - satValRect.top) / (satValRect.Height() - 1);
	if (!clamp && (row < column * 0.5f || row > 1.0f - column * 0.5f))
		return false;
	*saturation = column;
	if (*saturation < 0.0f)
		*saturation = 0.0f;
	else if (*saturation > 1.0f)
		*saturation = 1.0f;
	if (*saturation < 1.0f)
		*value = (row - column * 0.5f) / (1.0f - column);
	else
		*value = 0.0f;
	if (*value < 0.0f)
		*value = 0.0f;
	else if (*value > 1.0f)
		*value = 1.0f;
	return true;
}
#pragma code_seg(".text$00665990")
bool cGZWinColorPicker2::GZOnMouseDownL(int x, int y, int flags)
{
	if ((draggingHue = PointToAlphaHue(x, y, hueColor, false)) || (draggingSV = PointToSV(x, y, &saturation, &value, false)))
	{
		color = ComputeColor(hueColor, saturation, value);
		InvalidateSelfAndParents();
		GZSetCapture();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
