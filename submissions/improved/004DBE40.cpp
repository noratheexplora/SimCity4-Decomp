//@@block 004DBE40
#include <math.h>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
};

struct cS3DTransform
{
	uint8_t serial;
	uint8_t flags;
	float rotation[3][3];                    // +0x04
	cS3DVector3 translation;                 // +0x28
	float scale;                             // +0x34

	cS3DTransform()
	{
		rotation[0][0] = 1.0f;
		rotation[1][0] = 0.0f;
		rotation[2][0] = 0.0f;
		rotation[0][1] = 0.0f;
		rotation[1][1] = 1.0f;
		rotation[2][1] = 0.0f;
		rotation[0][2] = 0.0f;
		rotation[1][2] = 0.0f;
		rotation[2][2] = 1.0f;
		scale = 1.0f;
		translation.x = 0.0f;
		translation.y = 0.0f;
		translation.z = 0.0f;
		flags = 0;
		serial = 0;
	}
	void SetScale(float value)
	{
		scale = value;
		if (value == 1.0f)
			flags &= ~2;
		else
			flags |= 2;
		++serial;
	}
	void SetTranslation(float x, float y, float z)
	{
		translation.x = x;
		translation.y = y;
		translation.z = z;
		flags |= 1;
		++serial;
	}
};

// middle of the grid cell that contains the value
inline float SnapToCell(float value, const double &cell)
{
	double half = cell * 0.5;
	return floor(value / cell) * cell + half;
}

class cISC4EffectInstance
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void Start(int transition);                                     // +0x0c
	virtual void Stop(int transition);                                      // +0x10
	virtual bool IsRunning();                                               // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetTransform(const cS3DTransform *transform);              // +0x20
};

class cSC4LocalGridHelper
{
public:
	void SetPosition(const cS3DVector3 &position);                          // 0x005FB360
	void Show(bool visible);                                                // 0x005FB2D0

	void *field_0x00;
	cISC4EffectInstance *effect;                                            // +0x04
};

class cISC4ZoneManager
{
public:
	SLOTS4(vfn_a) virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetModifierKeys(bool control, bool shiftUp, bool alt);     // +0x1c
};
class cISC43DRender
{
public:
	SLOTS16(vfn_a) SLOTS16(vfn_b) SLOTS4(vfn_c)
	virtual bool PickTerrain(int screenX, int screenY, cS3DVector3 *position, int);   // +0x90
};
class cISC4View
{
public:
	SLOTS16(vfn_a) SLOTS4(vfn_b)
	virtual bool IsScrolling();                                             // +0x50
};

struct tCell { int x, z; };
// codegen-only: 0x007AA8E0 (integrated) stands visible here and is not inlined; as a plain inline it is expanded
__declspec(noinline) bool operator!=(const tCell &a, const tCell &b)
{
	return !(a.x == b.x && a.z == b.z);
}

extern cISC4ZoneManager *gZoneManager_00B43DB0;
extern float gInvalidCoordinate_00B21930;

class cSC4ViewInputControlZone
{
public:
	SLOTS16(vfn_a) SLOTS4(vfn_b) SLOTS4(vfn_c) virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void EndInput();                                                // +0x6c
	bool OnMouseMove(int screenX, int screenY, uint32_t modifiers);
	void DoCursorUpdate();                                                  // 0x004DBD40
	bool ComputeAndMarkSelectedArea();                                      // 0x004DB240

	char pad_0x04[0x18];
	cISC43DRender *render;                                                  // +0x1c
	char pad_0x20[0xc];
	cISC4View *view;                                                        // +0x2c
	char pad_0x30[0x10];
	bool isDragging;                                                        // +0x40
	char pad_0x41[0xb];
	tCell cursorCell;                                                       // +0x4c
	char pad_0x54[0x18];
	float cellSize;                                                         // +0x6c
	char pad_0x70[0x20];
	cSC4LocalGridHelper gridHelper;                                         // +0x90
};

#pragma code_seg(".text$004DBE40")
bool cSC4ViewInputControlZone::OnMouseMove(int screenX, int screenY, uint32_t modifiers)
{
	gZoneManager_00B43DB0->SetModifierKeys((modifiers >> 2) & 1, ~(uint8_t)modifiers & 1, (modifiers >> 1) & 1);
	cS3DVector3 position(gInvalidCoordinate_00B21930, gInvalidCoordinate_00B21930, gInvalidCoordinate_00B21930);
	if (render->PickTerrain(screenX, screenY, &position, 0))
	{
		gridHelper.SetPosition(position);
		gridHelper.Show(!view->IsScrolling() && !isDragging);
		if (gridHelper.effect)
		{
			cS3DTransform transform;
			float x = SnapToCell(position.x, cellSize);
			float y = position.y;
			float z = SnapToCell(position.z, cellSize);
			transform.SetScale(cellSize);
			transform.SetTranslation(x, y, z);
			gridHelper.effect->SetTransform(&transform);
			if (!isDragging)
			{
				if (!gridHelper.effect->IsRunning())
					gridHelper.effect->Start(0);
			}
			else
			{
				if (gridHelper.effect->IsRunning())
					gridHelper.effect->Stop(0);
			}
		}
		if (isDragging)
		{
			if (!(modifiers & 0x10))
			{
				EndInput();
				return true;
			}
			float cellsPerMeter = 1.0f / cellSize;
			tCell cell;
			cell.x = (int)(position.x * cellsPerMeter);
			cell.z = (int)(position.z * cellsPerMeter);
			if (cell != cursorCell)
			{
				cursorCell = cell;
				DoCursorUpdate();
				ComputeAndMarkSelectedArea();
			}
			return true;
		}
	}
	else
		gridHelper.Show(false);
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004DBE40
