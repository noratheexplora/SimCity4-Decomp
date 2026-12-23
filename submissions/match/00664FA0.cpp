#include <math.h>

class cGZWinColorPicker2
{
public:
	bool GetHueSaturation(int x, int y, float *color, bool clamp) const;
	char pad_0x00[0xf4];
	float wheelCenterX;       // +0xf4
	float wheelCenterY;       // +0xf8
	float wheelOuterRadius;   // +0xfc
	float wheelInnerRadius;   // +0x100
};

#pragma code_seg(".text$00664FA0")
// color[0] receives the saturation, color[1..3] the red, green and blue of the hue
bool cGZWinColorPicker2::GetHueSaturation(int x, int y, float *color, bool clamp) const
{
	float dx = x - wheelCenterX;
	float dy = wheelCenterY - y;
	float saturation = (sqrtf(dx * dx + dy * dy) - wheelInnerRadius) / (wheelOuterRadius - wheelInnerRadius);
	if (saturation < 0.0f || saturation > 1.0f)
	{
		if (clamp)
		{
			if (saturation < 0.0f)
				saturation = 0.0f;
			else
				saturation = 1.0f;
		}
		else
		{
			return false;
		}
	}
	float hue = atan2f(dy, dx) * (3.0f / 3.14159f);
	float sector = floorf(hue);
	float fraction = hue - sector;
	color[0] = saturation;
	color[1] = color[2] = color[3] = 0.0f;
	switch (((int)sector + 6) % 6)
	{
	case 0:
		color[2] = fraction;
		color[1] = 1.0f;
		break;
	case 1:
		color[2] = 1.0f;
		color[1] = 1.0f - fraction;
		break;
	case 2:
		color[3] = fraction;
		color[2] = 1.0f;
		break;
	case 3:
		color[3] = 1.0f;
		color[2] = 1.0f - fraction;
		break;
	case 4:
		color[1] = fraction;
		color[3] = 1.0f;
		break;
	case 5:
		color[1] = 1.0f;
		color[3] = 1.0f - fraction;
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
