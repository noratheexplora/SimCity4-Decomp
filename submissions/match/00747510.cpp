extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)

struct cVec2
{
	float x, y;
};

struct cQuad
{
	cVec2 corners[4];
};

class cIGZTerrainPersist
{
public:
	virtual void vfn_0x00();
};

class cISTETerrain
{
public:
	virtual void vfn_0x00();
};

// two bases with virtual functions: a pointer to member has eight bytes (the class of 0x00742590)
class cSTETerrain : public cIGZTerrainPersist, public cISTETerrain
{
public:
	bool QuadIsInBounds(const cQuad &quad);                                                     // 0x00741F10
	bool CountSpans(const cQuad &quad, bool (cSTETerrain::*test)(int), float fraction);         // 0x00742590
	bool TestVertex_00740500(int index);
	bool TestVertex_00745920(int index);
	bool StartFlood(float x, float y, float angle);

	char pad_0x08[0xec];
	int field_0xf4;
};

extern float DAT_00b4d5e8;   // second length
extern float DAT_00b4d5ec;   // first length
extern float DAT_00b0d800;   // width

#pragma code_seg(".text$00747510")
bool cSTETerrain::StartFlood(float x, float y, float angle)
{
	if (!field_0xf4)
		return false;

	cQuad quad;
	float length = DAT_00b4d5ec;
	float halfWidth = DAT_00b0d800 * 0.5f;
	float normalAngle = angle + 1.5707964f;
	float sideX = (float)cos(normalAngle) * halfWidth;
	float sideY = (float)sin(normalAngle) * halfWidth;
	quad.corners[0].x = sideX + x;
	quad.corners[0].y = sideY + y;
	quad.corners[3].x = x - sideX;
	quad.corners[3].y = y - sideY;
	double heading = angle;   // one load serves both calls (0x00747589)
	float dirX = (float)cos(heading);
	float endX = dirX * length + x;
	float dirY = (float)sin(heading);
	float endY = dirY * length + y;
	quad.corners[1].x = endX + sideX;
	quad.corners[1].y = sideY + endY;
	quad.corners[2].x = endX - sideX;
	quad.corners[2].y = endY - sideY;
	if (!QuadIsInBounds(quad))
		return false;
	if (!CountSpans(quad, &cSTETerrain::TestVertex_00740500, 0.8f))
		return false;

	length = DAT_00b4d5e8;
	float x2 = dirX * length + x;
	float y2 = dirY * length + y;
	quad.corners[0].x = sideX + x2;
	quad.corners[0].y = y2 + sideY;
	quad.corners[3].x = x2 - sideX;
	quad.corners[3].y = y2 - sideY;
	if (!QuadIsInBounds(quad))
		return false;
	return CountSpans(quad, &cSTETerrain::TestVertex_00745920, 0.1f);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
