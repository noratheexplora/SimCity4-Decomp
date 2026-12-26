// cDX7Cam::Fn8DC160 (slot name unknown): sets the DirectX 7 driver's view rectangle. Coordinates are handed
// on in 1/16 pixels; the clip planes are kept as negated left, top, right, bottom and the depth range.
typedef unsigned int uint32_t;
typedef int int32_t;
typedef unsigned char uint8_t;

// (the clip rectangle in 1/16 pixels: left and top inclusive, right and bottom the last pixel)
extern int32_t gClipRight, gClipBottom;   // 0x00B160C8, 0x00B160CC
extern int32_t gClipLeft, gClipTop;       // 0x00B5C590, 0x00B5C594

void SetViewportTransform(float x, float y, float width, float height, float zNear, float zFar);   // 0x008E3040

struct cDX7Cam
{
	void Fn8DC160(int32_t left, int32_t top, int32_t right, int32_t bottom);   // 0x008DC160

	uint8_t pad_0x0[0x134];
	float projection33;          // +0x134
	float projection34;          // +0x138
	uint8_t pad_0x13c[8];
	float projection43;          // +0x144
	uint8_t pad_0x148[0x1a4 - 0x148];
	bool orthographic;           // +0x1A4
	uint32_t clipPlanes[6];      // +0x1A8 (floats, copied as integers)
};
#pragma code_seg(".text$008DC160")
void cDX7Cam::Fn8DC160(int32_t left, int32_t top, int32_t right, int32_t bottom)
{
	float zNear, zFar;
	if (projection43 != 0.0f)
	{
		float scale = 1.0f / projection34;
		zNear = (projection33 - 1.0f) * scale;
		zFar = (projection33 + 1.0f) * scale;
		orthographic = false;
	}
	else
	{
		zNear = 1.5f;
		zFar = 0.5f;
		orthographic = true;
	}
	SetViewportTransform((float)(left * 16), (float)(top * 16), (float)((right - left) * 16), (float)((bottom - top) * 16), zNear, zFar);
	gClipLeft = left * 16;
	gClipTop = top * 16;
	gClipRight = right * 16 - 16;
	gClipBottom = bottom * 16 - 16;
	// The plane values are copied to locals and stored as integers, the first four with the sign bit flipped (the
	// binary stores every copy, near and far too, and applies xor 0x80000000 to the reloaded words).
	float planeLeft = (float)(left * 16);
	float planeTop = (float)(top * 16);
	float planeRight = (float)(right * 16);
	float planeBottom = (float)(bottom * 16);
	float planeNear = zNear;
	float planeFar = zFar;
	clipPlanes[0] = reinterpret_cast<uint32_t &>(planeLeft) ^ 0x80000000;
	clipPlanes[1] = reinterpret_cast<uint32_t &>(planeTop) ^ 0x80000000;
	clipPlanes[2] = reinterpret_cast<uint32_t &>(planeRight) ^ 0x80000000;
	clipPlanes[3] = reinterpret_cast<uint32_t &>(planeBottom) ^ 0x80000000;
	clipPlanes[4] = reinterpret_cast<uint32_t &>(planeNear);
	clipPlanes[5] = reinterpret_cast<uint32_t &>(planeFar);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
