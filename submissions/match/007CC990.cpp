// flags:
// cSC4CameraControl::cSC4CameraControl. Member names from the matched 0x007CC290, 0x007CBE40, 0x007CD330 and 0x007CCC60, others inferred.
// The move speeds halve with each zoom: a loop that cl unrolls (five separate constant stores place two pops elsewhere).
// The loop body is a choice: 100 / (1 << i), a running halved value and a constant table all give these bytes.
#include <string.h>
#include <float.h>
#include <vector>
#pragma intrinsic(memset)
extern const float DAT_00b4e268;                     // fill value of an unset vector component

struct cS3DVector2
{
	float x, y;
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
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
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};
struct tViewState
{
	int zoom, rotation;
	tViewState() { memset(this, 0, sizeof(*this)); }
};
class cIGZOStream;
class cIGZIStream;
class cS3DCamera;

class cSC4CameraControl
{
public:
	cSC4CameraControl();
	// cIGZSerializable
	virtual bool QueryInterface(unsigned int iid, void **result);   // 0x007CB940
	virtual unsigned int AddRef();                   // 0x004BDF00, counts at +0x08
	virtual unsigned int Release();                  // 0x007CB920
	virtual bool Write(cIGZOStream &stream) const;   // 0x007CBB10
	virtual bool Read(cIGZIStream &stream);          // 0x007CBBA0
	virtual unsigned int GetGZCLSID() const;         // 0x007CCBF0
	virtual void vfn_0x18(unsigned int flags);       // 0x007CCC20, deleting destructor

	bool field_0x04, field_0x05;
	unsigned int refCount;                           // +0x08
	cS3DCamera *camera;                              // +0x0c
	cS3DVector3 targetPlusOffset;                    // +0x10
	cS3DVector3 target;                              // +0x1c
	cS3DVector4 field_0x28;
	// the vectors from here to 0xb0 as 0x007CC290 fills them
	cS3DVector3 cameraPosition;                      // +0x38
	cS3DVector3 lookAt;                              // +0x44
	cS3DVector3 field_0x50;
	cS3DVector3 viewDirection;                       // +0x5c, negated third row of the view rotation
	cS3DVector3 viewUp;                              // +0x68
	cS3DVector3 viewRight;                           // +0x74
	cS3DVector4 viewPlane;                           // +0x80
	cS3DVector2 planePosition, planePixels;          // +0x90
	cS3DVector2 previousPlanePosition, previousPlanePixels;   // +0xa0
	cS3DVector2 pixelOffset;                         // +0xb0
	float moveSpeeds[5];                             // +0xb8, one for each zoom
	cS3DVector3 field_0xcc;
	cS3DVector3 field_0xd8;
	float field_0xe4, field_0xe8, field_0xec;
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
	: field_0x04(false), field_0x05(false), refCount(0), camera(0), targetPlusOffset(0, 0, 0), target(0, 0, 0),
	  cameraPosition(0, 0, 0), lookAt(0, 0, 0), field_0x50(0, 0, 0), viewDirection(0, 0, 0), viewUp(0, 1.0f, 0), viewRight(0, 0, 0),
	  viewPlane(0, 0, 0, 0), planePosition(0, 0), planePixels(0, 0), previousPlanePosition(0, 0), previousPlanePixels(0, 0), pixelOffset(0, 0),
	  field_0xcc(0, 0, 0), field_0xd8(FLT_MAX, FLT_MAX, FLT_MAX), field_0xe4(FLT_MAX), field_0xe8(FLT_MAX), field_0xec(FLT_MAX),
	  magnification(1.0f), field_0xf4(0), field_0xf8(4.0f), field_0xfc(5.0f),
	  yawOffset(-0.39269909f), tilt(0.52359879f), distance(8192.0f), nearPlane(0), farPlane(0),
	  viewWidth(800), viewHeight(600), unitsPerPixel(1.0f), pixelsPerUnit(1.0f), mbScrollBounds(true), citySizeX(4096.0f), citySizeZ(4096.0f)
{
	view.zoom = 0;
	view.rotation = 0;
	previousView = view;
	targetView = view;
	for (int i = 0; i < 5; ++i)
		moveSpeeds[i] = 100.0f / (1 << i);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
