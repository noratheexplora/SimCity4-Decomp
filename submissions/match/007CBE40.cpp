#include <math.h>
#include <algorithm>
#include "gzcom.h"
#pragma intrinsic(sqrt, sin, cos)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
class cS3DCamera
{
public:
	void SetOrtho(float left, float right, float bottom, float top, float nearPlane, float farPlane);   // 0x007FF2E0
};
extern int gZoomCellSizes[];                                                         // 0x00ABACE0
extern float gZoomTilts[];                                                           // 0x00ABACCC
float GetCityWidthFromOrthoView(float cells, int zoom);                              // 0x007F8300

class cSC4CameraControl
{
public:
	void UpdateCameraParams();

	char pad_0x000[0xc];
	cS3DCamera *camera;                // +0x00c
	char pad_0x010[0xe0];
	float magnification;               // +0x0f0
	char pad_0x0f4[0x14];
	int zoom, rotation;                // +0x108
	char pad_0x110[8];
	float yawOffset, tilt;             // +0x118
	float distance;                    // +0x120
	float nearPlane, farPlane;         // +0x124
	int viewWidth, viewHeight;         // +0x12c
	float unitsPerPixel, pixelsPerUnit; // +0x134
	cS3DVector3 cameraOffset;          // +0x13c
	char pad_0x148[0x10];
	float citySizeX, citySizeZ;        // +0x158
};

#pragma code_seg(".text$007CBE40")
void cSC4CameraControl::UpdateCameraParams()
{
	int zoomLevel = zoom;
	float pixels = (float)gZoomCellSizes[zoomLevel] * magnification;
	float cityWidth = GetCityWidthFromOrthoView(16.0f, zoomLevel);
	float scale = cityWidth / pixels;
	unitsPerPixel = scale;
	pixelsPerUnit = pixels / cityWidth;
	float yaw = ((float)rotation + 1.0f) * 1.5707964f + yawOffset;
	float pitch = gZoomTilts[zoomLevel];
	float sizeX = std::max(4096.0f, citySizeX);
	float sizeZ = std::max(4096.0f, citySizeZ);
	tilt = pitch;
	float slant = distance / cos(pitch);
	float nearDistance = ((slant - sqrt(sizeZ * sizeZ + sizeX * sizeX) / cos(pitch)) * 0.95);
	nearPlane = nearDistance;
	float farDistance = slant * 1.5;
	farPlane = farDistance;
	float halfWidth = viewWidth * scale * 0.5;
	float halfHeight = viewHeight * scale * 0.5;
	camera->SetOrtho(-halfWidth, halfWidth, -halfHeight, halfHeight, nearDistance, farDistance);
	cS3DVector3 offset;
	offset.x = cos(yaw) * distance;
	offset.y = sin(pitch) * slant;
	offset.z = sin(yaw) * distance;
	cameraOffset = offset;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
