//@@block 00577810
#include <vector>
#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
};
class cISC4City
{
public:
	V16 V16 V16 V16 V16 V16 V1
	virtual void CellCenterToPosition(int cellX, int cellZ, float &x, float &z);   // +0x184
};
class cISTETerrain
{
public:
	V4 V4 V4 V1
	virtual float GetAltitude(float x, float z);    // +0x34
};
class cSC4CameraControl
{
public:
	bool SetViewTargetPosition(const cS3DVector3 &position);   // 0x007CD810
	bool SetZoom(float zoom);                       // 0x007CDC50
	char pad_0x000[0x108];
	int zoom;                                       // +0x108
};
class cSC43DRender
{
public:
	V16
	virtual cSC4CameraControl *GetCameraControl();  // +0x40
};
struct cGamePreferences
{
	char pad_0x000[0x4bc];
	bool autoZoom;                                  // +0x4bc
};
class cSC4App
{
public:
	char pad_0x00[0xc];
	cGamePreferences *preferences;                  // +0x0c
};
extern cISC4City *gCity_00B43CEC;
extern cISTETerrain *gTerrain_00B43CF4;
extern cSC43DRender *g3DRender_00B43DD0;
extern cSC4App *gApp_00B43CC4;

struct cDisasterLocation
{
	int type;
	int x, z;                                       // +0x04
	int zoom;                                       // +0x0c
	int occupant;
};

class cSC4DisasterLayerBase
{
public:
	virtual void vfn_0x00();
	int field_0x04;
};
class cISC4DisasterLayer
{
public:
	virtual bool GoToNextDisaster();
};
class cSC4DisasterLayer : public cSC4DisasterLayerBase, public cISC4DisasterLayer   // cISC4DisasterLayer at +0x08
{
public:
	bool GetNextDisasterLocation(int *x, int *z, int *zoom);
	virtual bool GoToNextDisaster();
	void UpdateLocation(cDisasterLocation *location);          // 0x00577540

	char pad_0x0c[0xbc];
	int nextLocation;                               // +0xc8
	std::vector<cDisasterLocation> locations;       // +0xcc
};

// Visible callee (integrated at 0x00577770; copy not byte-verified here): cl sees that the pointers are not kept.
bool cSC4DisasterLayer::GetNextDisasterLocation(int *x, int *z, int *zoom)
{
	int count = locations.size();
	if (count == 0)
		return false;
	if (nextLocation >= count)
		nextLocation = count - 1;
	cDisasterLocation *location = &locations[nextLocation];
	UpdateLocation(location);
	if (x)
		*x = location->x;
	if (z)
		*z = location->z;
	if (zoom)
		*zoom = location->zoom;
	if (--nextLocation < 0)
		nextLocation = count - 1;
	return true;
}

#pragma code_seg(".text$00577810")
bool cSC4DisasterLayer::GoToNextDisaster()
{
	int x = 0;
	int z = 0;
	int zoom;
	if (GetNextDisasterLocation(&x, &z, &zoom))
	{
		cS3DVector3 position;
		gCity_00B43CEC->CellCenterToPosition(x, z, position.x, position.z);
		position.y = gTerrain_00B43CF4->GetAltitude(position.x, position.z);
		cS3DVector3 target(position);
		cSC4CameraControl *camera = g3DRender_00B43DD0->GetCameraControl();
		if (camera)
		{
			camera->SetViewTargetPosition(target);
			float newZoom = (float)zoom;
			float currentZoom = (float)camera->zoom;
			if (newZoom > currentZoom - 1.0f && gApp_00B43CC4 && gApp_00B43CC4->preferences->autoZoom)
			{
				if ((float)(zoom - 1) > currentZoom)
					camera->SetZoom(newZoom);
			}
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
