// cSC4CameraControl::cSC4CameraControl; the member names come from 0x007CBE40 and 0x007CCC60, the others are inferred.
#include <string.h>
#include <float.h>
#include <vector>
#pragma intrinsic(memset)
extern const float DAT_00b4e268;                     // fill value of an unset vector component
struct cS3DVector2
{
	float x, y;
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b4e268), y(DAT_00b4e268), z(DAT_00b4e268) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() : x(DAT_00b4e268), y(DAT_00b4e268), z(DAT_00b4e268), w(DAT_00b4e268) {}
};
struct cS3DTransform
{
	int changeCount;
	float rotation[3][3];
	float translation[3];
	float scale;                                     // +0x34
	cS3DTransform() : changeCount(0)
	{
		rotation[0][0] = 0; rotation[0][1] = 0; rotation[0][2] = 0;
		rotation[1][0] = 0; rotation[1][1] = 0; rotation[1][2] = 0;
		rotation[2][0] = 0; rotation[2][1] = 0; rotation[2][2] = 0;
		translation[0] = 0; translation[1] = 0; translation[2] = 0;
		scale = 1.0f;
	}
};
struct tViewState
{
	int zoom, rotation;
	tViewState() { memset(this, 0, sizeof(*this)); }
};
class cSC4CameraControl
{
public:
	cSC4CameraControl();
	virtual void vfn_0x00();

	bool field_0x04, field_0x05;
	void *field_0x08;
	void *camera;                                    // +0x0c
	cS3DVector3 cameraPosition;                      // +0x10
	cS3DVector3 field_0x1c;
	cS3DVector4 field_0x28;
	cS3DTransform field_0x38;
	cS3DVector3 field_0x70, field_0x7c, field_0x88;  // (18 zeroed words; the types are not known here)
	cS3DVector3 field_0x94, field_0xa0, field_0xac;
	float zoomDistances[5];                          // +0xb8
	cS3DVector3 field_0xcc;
	cS3DVector3 field_0xd8, field_0xe4;
	float magnification;                             // +0xf0
	float field_0xf4, field_0xf8, field_0xfc;
	tViewState previousView, view, targetView;       // +0x100
	float yawOffset, tilt, distance;                 // +0x118
	float nearPlane, farPlane;                       // +0x124
	int viewWidth, viewHeight;                       // +0x12c
	float unitsPerPixel, pixelsPerUnit;              // +0x134
	cS3DVector3 cameraOffset;                        // +0x13c
	bool mbScrollBounds;                             // +0x148
	std::vector<cS3DVector2> mScrollBounds;          // +0x14c
	float citySizeX, citySizeZ;                      // +0x158
};
#pragma code_seg(".text$007CC990")
cSC4CameraControl::cSC4CameraControl()
	: field_0x04(false), field_0x05(false), field_0x08(0), camera(0), cameraPosition(0, 0, 0), field_0x1c(0, 0, 0),
	  field_0x70(0, 0, 0), field_0x7c(0, 0, 0), field_0x88(0, 0, 0), field_0x94(0, 0, 0), field_0xa0(0, 0, 0), field_0xac(0, 0, 0), field_0xcc(0, 0, 0), field_0xd8(FLT_MAX, FLT_MAX, FLT_MAX), field_0xe4(FLT_MAX, FLT_MAX, FLT_MAX),
	  magnification(1.0f), field_0xf4(0), field_0xf8(4.0f), field_0xfc(5.0f),
	  yawOffset(-0.39269909f), tilt(0.52359879f), distance(8192.0f), nearPlane(0), farPlane(0),
	  viewWidth(800), viewHeight(600), unitsPerPixel(1.0f), pixelsPerUnit(1.0f), mbScrollBounds(true), citySizeX(4096.0f), citySizeZ(4096.0f)
{
	view.zoom = 0;
	view.rotation = 0;
	previousView = view;
	targetView = view;
	zoomDistances[0] = 100.0f;
	zoomDistances[1] = 50.0f;
	zoomDistances[2] = 25.0f;
	zoomDistances[3] = 12.5f;
	zoomDistances[4] = 6.25f;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: yawOffset (+0x118) was -1.5707964; the binary stores 0xBEC90FDB = -0.39269909
// improves: 007CC990
