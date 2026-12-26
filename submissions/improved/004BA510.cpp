// cSC4ViewInputControlDispatch: left button down. A click on an occupant selects it, a second click within 500 ms opens the
// selected one, a click on the ground moves the selected one.
typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x, y, z;
};

class cISC4Occupant;
class cISC4PylonOccupant;

class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);   // +0x00
	virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);   // +0x20
	virtual void SetPosition(const cS3DVector3 *position);   // +0x24
};

class cISC4PylonOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();   // +0x08
	virtual cISC4Occupant *AsOccupant();   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int GetDispatchState();   // +0x30
};

class cIPickedObject
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();   // +0x08
	virtual cISC4Occupant *GetOccupant();   // +0x0c
};

class cISC4DispatchManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool CanDispatch(int type, float x, float z);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual cISC4PylonOccupant *GetActivePylon();   // +0x48
	virtual void SetActivePylon(cISC4PylonOccupant *selected);   // +0x4c
	virtual void *GetAutomatonFromPylon(cISC4PylonOccupant *selected);   // +0x50
};

class cISC4VehicleManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void SetCameraFollow(void *panel);   // +0x88
};

class cITerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // +0x34
};

class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual cISC4VehicleManager *GetVehicleManager();   // +0xac
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual cITerrain *GetTerrain();   // +0x150
};

class cI3DView
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual bool PickTerrain(int x, int y, cS3DVector3 *position, bool);   // +0x90
};

class cISC43DRender
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual bool Pick(int x, int y, int mask, cIPickedObject **object);   // +0x104
};

class cRZTimer
{
public:
	bool IsRunning();               // 0x0088FEFB
	void Restart();                 // 0x0089058F
	uint32_t GetElapsed();          // 0x00890198
	void Stop();                    // 0x0088FF0A

private:
	char pad_0x00[0x38];
};

extern cISC4DispatchManager *DAT_00b43d04;
extern cISC4City *DAT_00b43cec;
extern cISC43DRender *DAT_00b43dd0;

class cSC4ViewInputControlDispatch
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(int);   // +0x70

	bool OnMouseDownL(int x, int y, uint32_t modifiers);

private:
	// 0x004B9FF0 (not byte-verified). Visible to OnMouseDownL in the binary: it keeps the picked object in edi over later calls.
	bool PickObject(int x, int y, cISC4PylonOccupant **object)
	{
		cIPickedObject *picked = 0;
		bool found = false;
		*object = 0;
		if (DAT_00b43dd0->Pick(x, y, field_0x78, &picked))
		{
			cISC4Occupant *occupant = picked->GetOccupant();
			void *selectable = 0;
			if (occupant && occupant->QueryInterface(0xc9b6d7d6, &selectable))
			{
				*object = static_cast<cISC4PylonOccupant *>(selectable);
				found = true;
			}
			picked->Release();
		}
		return found;
	}
	bool PlaceSelected();                                                                   // 0x004BA1B0
	void SendNotification(uint32_t type, cISC4PylonOccupant *object, int, int, int, int);         // 0x004BA120
	void StartDrag(cISC4PylonOccupant *object, int x, int y);                                     // 0x004BA070
	bool Dispatch(int type, const cS3DVector3 *position, bool);                             // 0x004BA0D0

	char pad_0x04[0x18];
	cI3DView *mView;                // +0x1c
	char pad_0x20[0xc];
	int GetDispatchType() const { return mDispatchType; }
	int mDispatchType;              // +0x2c
	char pad_0x30[4];
	int mDragOffsetX, mDragOffsetY; // +0x34
	char pad_0x3c[4];
	cRZTimer mClickTimer;           // +0x40
	int field_0x78;
	cS3DVector3 mStartPosition;     // +0x7c
	int mStartRotation;             // +0x88
};


#pragma code_seg(".text$004BA510")
bool cSC4ViewInputControlDispatch::OnMouseDownL(int x, int y, uint32_t modifiers)
{
	bool result = false;
	if (mView)
	{
		cISC4DispatchManager *manager = DAT_00b43d04;
		cISC4PylonOccupant *object = 0;
		bool isDoubleClick = mClickTimer.IsRunning() && mClickTimer.GetElapsed() < 500;
		if (!isDoubleClick)
			mClickTimer.Restart();
		else
		{
			mClickTimer.Stop();
			cISC4PylonOccupant *selected = manager->GetActivePylon();
			PlaceSelected();
			void *panel = manager->GetAutomatonFromPylon(selected);
			if (panel)
			{
				DAT_00b43cec->GetVehicleManager()->SetCameraFollow(panel);
				SendNotification(0x49f10111, selected, 0, 0, 0, 0);
			}
			result = true;
		}
		if (!isDoubleClick)
		{
			if (PickObject(x, y, &object))
			{
				if (object != manager->GetActivePylon())
				{
					if (modifiers & 1)
					{
						PlaceSelected();
						void *panel = manager->GetAutomatonFromPylon(object);
						if (panel)
						{
							DAT_00b43cec->GetVehicleManager()->SetCameraFollow(panel);
							SendNotification(0x49f10111, object, 0, 0, 0, 0);
						}
					}
					else
					{
						PlaceSelected();
						manager->SetActivePylon(object);
						object->AsOccupant()->GetPosition(&mStartPosition);
						mStartRotation = object->GetDispatchState();
						StartDrag(object, x, y);
						DAT_00b43cec->GetVehicleManager()->SetCameraFollow(0);
						SendNotification(0xc9f1011a, object, 0, 0, 0, 0);
					}
					result = true;
				}
				object->Release();
			}
			if (!result)
			{
				cISC4PylonOccupant *selected = manager->GetActivePylon();
				if (selected)
				{
					x += mDragOffsetX;
					y += mDragOffsetY;
				}
				cS3DVector3 position;
				if (mView->PickTerrain(x, y, &position, false))
				{
					position.y = DAT_00b43cec->GetTerrain()->GetAltitude(position.x, position.z);
					if (selected)
					{
						selected->AsOccupant()->SetPosition(&position);
						PlaceSelected();
					}
					else if (DAT_00b43d04 && DAT_00b43d04->CanDispatch(GetDispatchType(), position.x, position.z))
					{
						result = Dispatch(GetDispatchType(), &position, true);
						if (result)
						{
							vfn_0x70(0);
							return result;
						}
					}
				}
			}
		}
	}
	vfn_0x70(0);
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004BA510
