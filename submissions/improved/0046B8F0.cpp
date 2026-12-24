//@@block 0046B8F0
// cSC4DispatchVehicleView::Update3DModelIndicator: colours the 3D arrow above a dispatched vehicle by the time that is left,
// places it above the vehicle and turns it a little.
#include <math.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos)

extern float DAT_00b21600;                             // 0x00B21600, fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b21600), y(DAT_00b21600), z(DAT_00b21600) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
};

// cS3DMatrix3 as in 0055E550, cS3DTransform as in 0058F720
// codegen-only: __forceinline on the two constructors and RotateY, taken over from there (cl leaves calls to the plain
// members there; plain forms tested here too: worse)
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3 Column(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3 side = Column(0);
		cS3DVector3 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
};
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;      // 1: moved, 2: scaled, 4: rotated
	cS3DMatrix3 rotation;           // +0x04
	cS3DVector3 position;           // +0x28
	float scale;                    // +0x34
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void ClearPosition()
	{
		changeFlags &= ~1;
		changeCount++;
	}
	void SetPosition(const cS3DVector3 &place)
	{
		position = place;
		changeFlags |= 1;
		changeCount++;
	}
	__forceinline void RotateY(float angle)
	{
		rotation.RotateY(angle);
		changeFlags |= 4;
		changeCount++;
	}
};

struct cModelDrawState
{
	uint8_t flags;
	float red, green, blue, alpha;
};
class cISC4ModelInstance
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void Show(int visible, int);   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void GetDrawState(cModelDrawState &state);   // +0x3c
	virtual void SetDrawState(const cModelDrawState &state);   // +0x40
};
class cISC4Transformable : public cIGZUnknown
{
public:
	virtual void vfn_b_0xc();
	virtual void vfn_b_0x10(); virtual void vfn_b_0x14(); virtual void vfn_b_0x18(); virtual void vfn_b_0x1c();
	virtual void vfn_b_0x20();
	virtual void GetTransform(cS3DTransform &transform);   // +0x24
	virtual void SetTransform(const cS3DTransform &transform);   // +0x28
};
class cISC4AnimatedModel : public virtual cISC4Transformable
{
public:
	virtual cISC4ModelInstance *GetInstance();   // +0x0
	virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetZoomAndRotation(int zoom, int rotation);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(int);   // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void SetAlpha(bool transparent, float alpha);   // +0x48
	virtual void vfn_0x4c();
	virtual void SetVisible(int visible);   // +0x50
};

struct tPlayerDriveParams
{
	char pad_0x00[0x5c];
	float timeLimit;                                      // +0x5c
};
class cSC4OccupantGroupTemplate
{
public:
	tPlayerDriveParams *GetPlayerDriveParams();           // 0x0046B4A0
};
struct tDriveState
{
	char pad_0x00[0x60];
	uint32_t timeLeft;                                    // +0x60
};
class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool HasFlag(uint32_t flag);   // +0x7c
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual tDriveState *GetDriveState();   // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual cSC4OccupantGroupTemplate *GetGroupTemplate();   // +0x10c
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 &position);   // +0x20
};

class cS3DModelProcessor
{
public:
	void LightModel(int light, int);                      // 0x00803E10
};
class cSC4Camera
{
public:
	void GetZoomAndRotation(int &zoom, int &rotation);    // 0x007F66A0
};
extern int DAT_00b43ddc;
extern cSC4Camera *DAT_00b43dd8;
extern float DAT_00b07f6c;                                // degrees

struct cDispatchMarker   // as in 0046F240, only the members used here
{
	char pad_0x00[8];
	cISC4Occupant *occupant;                              // +0x08
	char pad_0x0c[0xc8];
	float height;                                         // +0xd4
	char pad_0xd8[0x20];
	float alpha;                                          // +0xf8
	uint32_t flags;                                       // +0xfc
	cRZAutoRefCount<cISC4AnimatedModel> model;            // +0x100
	char pad_0x104[8];
	cS3DModelProcessor *modelProcessor;                   // +0x10c

	bool ShowsTimeLeft() const { return (flags >> 9) & 1; }
};

class cSC4DispatchVehicleView
{
public:
	void Update3DModelIndicator(int visible, cDispatchMarker *marker, int argument);
};

#pragma code_seg(".text$0046B8F0")
void cSC4DispatchVehicleView::Update3DModelIndicator(int visible, cDispatchMarker *marker, int argument)
{
	if (!marker->occupant)
		return;
	if (!marker->model)
		return;
	cISC4ModelInstance *instance = marker->model->GetInstance();
	cISC4Automaton *automaton = 0;
	float timeLeft = 0.0f;
	if (marker->occupant->QueryInterface(0xa9b40f05, (void **)&automaton) && automaton)
	{
		tDriveState *driveState = automaton->GetDriveState();
		cSC4OccupantGroupTemplate *groupTemplate = automaton->GetGroupTemplate();
		if (driveState && groupTemplate)
		{
			tPlayerDriveParams *params = groupTemplate->GetPlayerDriveParams();
			if (automaton->HasFlag(0x8000000))
				timeLeft = 1.0f;
			else if (params && params->timeLimit != 0.0f)
				timeLeft = (float)driveState->timeLeft / params->timeLimit;
		}
	}
	if (marker->ShowsTimeLeft())
	{
		cModelDrawState state;
		cS3DVector3 color = cS3DVector3(0.921875f, 0.0546875f, 0.05859375f) * timeLeft
			+ cS3DVector3(0.12890625f, 0.89453125f, 0.09765625f) * (1.0f - timeLeft);
		instance->GetDrawState(state);
		state.red = color.x;
		state.green = color.y;
		state.blue = color.z;
		state.alpha = 1.0f;
		instance->SetDrawState(state);
	}
	if (marker->modelProcessor)
		marker->modelProcessor->LightModel(DAT_00b43ddc, 0);

	cS3DVector3 position;
	marker->occupant->GetPosition(position);
	int zoom, rotation;
	DAT_00b43dd8->GetZoomAndRotation(zoom, rotation);
	marker->model->SetZoomAndRotation(zoom, rotation);
	position.y += 10.0f;
	position.y += marker->height * 0.5f;
	{
		cS3DTransform transform;
		marker->model->GetTransform(transform);
		transform.ClearPosition();
		transform.SetPosition(position);
		transform.RotateY(DAT_00b07f6c * 0.017453292f);
		marker->model->SetTransform(transform);
	}
	marker->model->SetAlpha(marker->alpha < 1.0f, marker->alpha);
	marker->model->vfn_0x3c(argument);
	marker->model->SetVisible(1);
	instance->Show(visible, 0);
	if (automaton)
		automaton->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0046B8F0
