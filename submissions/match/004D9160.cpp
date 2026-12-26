// cSC4ViewInputControlTerrainScrubber::SetCursorEchoPos (004D9160)
#include <numeric>
#include <functional>

// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
class cSTETransform   // rotation, translation and scale with a change counter
{
public:
	enum { kTranslated = 1, kScaled = 2 };
	cSTETransform()
	{
		rotation[0][0] = 1.0f; rotation[1][0] = 0.0f; rotation[2][0] = 0.0f;
		rotation[0][1] = 0.0f; rotation[1][1] = 1.0f; rotation[2][1] = 0.0f;
		rotation[0][2] = 0.0f; rotation[1][2] = 0.0f; rotation[2][2] = 1.0f;
		scale = 1.0f;
		translation.x = 0.0f; translation.y = 0.0f; translation.z = 0.0f;
		flags = 0;
		changeCount = 0;
	}
	void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			flags &= ~kScaled;
		else
			flags |= kScaled;
		++changeCount;
	}
	void SetTranslation(const cS3DVector3 &newTranslation)
	{
		translation = newTranslation;
		flags |= kTranslated;
		++changeCount;
	}

	char changeCount;
	char flags;
	float rotation[3][3];          // +0x04
	cS3DVector3 translation;       // +0x28
	float scale;                   // +0x34
};
class cCursorEcho
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual void Show(int);                                   // +0x0c
	virtual void Hide(int);                                   // +0x10
	virtual bool IsVisible();                                 // +0x14
	SLOT(18)
	virtual void SetTransform(const cSTETransform &transform);        // +0x1c
	virtual void SetCursorTransform(const cSTETransform &transform);  // +0x20
};
class cBrushScaleSource                                       // neutral name, the class is not known
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT4(c) SLOT4(d) SLOT4(e) SLOT(f0)
	virtual float vfn_0xf4(int brush);                         // +0xf4
};
class cSC4CameraControl
{
public:
	void GetZoomAndRotation(int &zoom, int &rotation);        // 0x007F66A0
};
extern cSC4CameraControl *gCameraControl;                     // 0x00B43DD8

class cSC4ViewInputControlTerrainScrubber   // TODO(layout)
{
public:
	SLOT4(0) SLOT4(1)
	virtual void SetCursor(int cursor);                       // +0x20
	void SetCursorEchoPos(const cS3DVector3 &position, bool show);

	char pad_0x04[0x28];
	int brush;                                                // +0x2c
	char pad_0x30[0x2c];
	cBrushScaleSource *scaleSource;                                      // +0x5c
	char pad_0x60[0x30];
	float brushScale;                                         // +0x90
	char pad_0x94[0x54];
	cCursorEcho *brushEcho;                                   // +0xe8
	cCursorEcho *pointerEcho;                                 // +0xec
	cS3DVector3 echoPosition;                                 // +0xf0
	int activeCursor;                                         // +0xfc
	int inactiveCursor;                                       // +0x100
};
#pragma code_seg(".text$004D9160")
void cSC4ViewInputControlTerrainScrubber::SetCursorEchoPos(const cS3DVector3 &position, bool show)
{
	echoPosition = position;
	if (brushEcho)
	{
		cSTETransform transform;
		transform.SetScale(scaleSource->vfn_0xf4(brush) * brushScale);
		transform.SetTranslation(position);
		brushEcho->SetCursorTransform(transform);
		if (show)
		{
			if (!brushEcho->IsVisible())
				brushEcho->Show(0);
		}
		else if (brushEcho->IsVisible())
			brushEcho->Hide(0);
	}
	if (pointerEcho)
	{
		cSTETransform transform;
		int zoom, rotation;
		gCameraControl->GetZoomAndRotation(zoom, rotation);
		// STLport's integer power; the build sets _STLP_NO_EXTENSIONS, which hides std::power
		transform.SetScale((float)(3.0 / std::__power(1.7, zoom, std::multiplies<double>())));
		transform.SetTranslation(position);
		pointerEcho->SetTransform(transform);
		if (show)
		{
			if (!pointerEcho->IsVisible())
				pointerEcho->Show(0);
		}
		else if (pointerEcho->IsVisible())
			pointerEcho->Hide(1);
	}
	SetCursor(show ? activeCursor : inactiveCursor);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
