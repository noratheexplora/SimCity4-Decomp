//@@block 00740AB0
#include <math.h>
#pragma intrinsic(sin, cos)
struct cPoint2_00740AB0 { float x, y; };
#pragma code_seg(".text$00740AB0")
void __cdecl ComputeRectAroundPt(cPoint2_00740AB0 *corners, float centerX, float centerY, float width, float height, float angle)
{
	float c = (float)cos(angle);
	float s = (float)sin(angle);
	corners[0].x = width * -0.5f;
	corners[0].y = height * -0.5f;
	corners[1].x = corners[0].x;
	corners[1].y = -corners[0].y;
	corners[2].x = -corners[0].x;
	corners[2].y = corners[1].y;
	corners[3].x = corners[2].x;
	corners[3].y = corners[0].y;
	for (int i = 0; i < 4; i++)
	{
		float y = s * corners[i].x + c * corners[i].y;
		corners[i].x = c * corners[i].x - s * corners[i].y + centerX;
		corners[i].y = y + centerY;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
