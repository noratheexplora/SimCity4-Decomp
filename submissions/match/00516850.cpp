// cSC4AutomataController::Init: takes the simulation's time source, places the controller at the centre of its lot (or at its
// occupant) and starts it.
#include "cRZAutoRefCount.h"
#include "gzcom.h"

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	float &operator[](int axis) { return (&x)[axis]; }
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
// Cell coordinates, both ends included.
struct cSC4CellRect
{
	int left, top, right, bottom;
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};

class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cSC4CellRect *bounds);   // +0x38
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);   // +0x20
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual cISC4LotManager *GetLotManager();   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cIGZUnknown *GetAutomataScriptSystem();   // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184();
	virtual bool LocationIsInBounds(float x, float z);   // +0x188
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // +0x34
};
extern cISC4City *gCity;          // 0x00B43CEC
extern cISTETerrain *gTerrain;    // 0x00B43CF4
extern float DAT_00b227cc;    // 0x00B227CC

class cSC4AutomataController
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual bool CheckFlag(int flag);   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void Activate(int enabled);   // +0x48
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();   // +0x64
	bool Init();
	void PlaySound(int on);       // 0x00515770

private:
	int field_0x04;
	bool mInitialized;            // +0x08
	cISC4Occupant *mOccupant;     // +0x0c
	int field_0x10;
	cS3DVector3 mPosition;        // +0x14
	int field_0x20;
	bool field_0x24, field_0x25, field_0x26, field_0x27;
	char pad_0x28[0x24];
	cRZAutoRefCount<cIGZUnknown> mScriptSystem;   // +0x4c
};

#pragma code_seg(".text$00516850")
bool cSC4AutomataController::Init()
{
	if (!mInitialized)
	{
		mInitialized = true;
		field_0x27 = false;
		field_0x25 = false;
		field_0x26 = false;
		field_0x24 = false;
		mScriptSystem = gCity->GetAutomataScriptSystem();
		if (CheckFlag(0x20))
		{
			cISC4LotManager *lots = gCity->GetLotManager();
			cISC4Lot *lot;
			if (lots && mOccupant && (lot = lots->GetOccupantLot(mOccupant)) != 0)
			{
				cSC4CellRect bounds;
				lot->GetBoundingRect(&bounds);
				float width = bounds.Width() * 16, depth = bounds.Height() * 16;
				width *= 0.5f;
				depth *= 0.5f;
				mPosition[0] = width + bounds.left * 16;
				mPosition[2] = depth + bounds.top * 16;
				if (gCity->LocationIsInBounds(mPosition[0], mPosition[2]))
					mPosition[1] = gTerrain->GetAltitude(mPosition[0], mPosition[2]);
				else if (mOccupant)
				{
					cS3DVector3 position(DAT_00b227cc, DAT_00b227cc, DAT_00b227cc);
					mOccupant->GetPosition(&position);
					mPosition[1] = position.y;
				}
				else
					mPosition[1] = 0;
			}
			else if (mOccupant)
				mOccupant->GetPosition(&mPosition);
		}
		Activate(1);
		vfn_0x64();
		PlaySound(1);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
