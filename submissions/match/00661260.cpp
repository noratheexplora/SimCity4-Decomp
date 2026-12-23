#include <math.h>
#include <hash_map>
#include <string>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#pragma intrinsic(sin, cos, fabs)

// default fill value of an unset vector component
extern float gUnsetComponent_00B46894;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent_00B46894), y(gUnsetComponent_00B46894), z(gUnsetComponent_00B46894) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
};

// __forceinline below is codegen-only: plain inline (tested) leaves calls; the original expands all of them here.
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	cS3DMatrix3 &operator=(const cS3DMatrix3 &other) { rows[0] = other.rows[0]; rows[1] = other.rows[1]; rows[2] = other.rows[2]; return *this; }
	cS3DVector3 GetColumn(int i) const { return cS3DVector3((&rows[0].x)[i], (&rows[1].x)[i], (&rows[2].x)[i]); }
	void SetColumn(int i, const cS3DVector3 &column) { (&rows[0].x)[i] = column.x; (&rows[1].x)[i] = column.y; (&rows[2].x)[i] = column.z; }
	__forceinline void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = GetColumn(0);
		cS3DVector3 front = GetColumn(2);
		SetColumn(0, side * c - front * s);
		SetColumn(2, side * s + front * c);
	}
};

struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t changeFlags;     // 1: moved, 2: scaled, 4: rotated
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		changeCount++;
	}
	__forceinline void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			changeFlags &= ~2;
		else
			changeFlags |= 2;
		changeCount++;
	}
	__forceinline void SetRotation(const cS3DMatrix3 &newRotation)
	{
		rotation = newRotation;
		changeFlags |= 4;
		changeCount++;
	}
};

class cISC4Effect
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int transition);                                // +0x0c
	virtual void Stop(int transition);                                 // +0x10
	virtual bool IsRunning();                                          // +0x14
	virtual void vfn_0x18();
	virtual void SetTransform(const cS3DTransform &transform);         // +0x1c
	virtual void SetMarkerTransform(const cS3DTransform &transform);   // +0x20
};

class cISC4EffectsManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual bool GetEffect(const char *name, void **effect);           // +0x1c
};

class cISC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual bool PickTerrain(int x, int y, cS3DVector3 *position, bool ignoreWater);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void SetCursorText(uint32_t id, int x, int y, const cRZString *text, int flags);   // +0xa0
	virtual void ClearCursorText(uint32_t id);                         // +0xa4
	virtual void vfn_0xa8();
	virtual void SetCursorCost(int cost);                              // +0xac
	virtual void SetCursorMoney(int amount);                           // +0xb0
};

class cISC4CursorMode
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual bool IsHidden();                                           // +0x50
};

class cSC4LocalGridHelper
{
public:
	void SetPosition(const cS3DVector3 &position);                     // 0x005FB360
	void Show(bool show);                                              // 0x005FB2D0
private:
	cISC4Effect *mGrid;
};

class cSC4NetworkTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void Init();                                               // +0x0c
	virtual void Shutdown();                                           // +0x10
	virtual void Reset();                                              // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual uint32_t GetCost();                                        // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void GetErrorText(int error, cRZString &text);             // +0xd0
	bool PlaceIntersection(int cellX, int cellZ, uint32_t ruleID, bool flag);   // 0x0062CD50

	char pad_0x04[0x20c - 4];
	int mError;                                                        // +0x20c
};

class cISC4NetworkManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cSC4NetworkTool *GetNetworkTool(int type, bool flag);      // +0x14
};
cISC4NetworkManager *GetNetworkManager();                              // 0x00602680

struct cIntRuleModel
{
	uint32_t id;
	uint8_t rotation;
	bool flipped;
	float x;
	float z;
};

class cIntRule
{
public:
	bool IsWithinBounds(int cellX, int cellZ, uint32_t countX, uint32_t countZ);   // 0x00608CD0
	bool DoAutoComplete(int cellX, int cellZ, cSC4NetworkTool *tool);              // 0x006097E0

	int field_0x00;
	std::vector<cIntRuleModel> models;     // +0x04
	char pad_0x10[0x7c - 0x10];
	uint32_t textID;                       // +0x7c
	cRZString effectName;                  // +0x80
	int originX;                           // +0x94
	int originZ;                           // +0x98
	char pad_0x9c[0xf0 - 0x9c];
	uint32_t nextRuleID;                   // +0xf0
};
typedef std::hash_map<uint32_t, cIntRule> tIntRuleMap;
extern tIntRuleMap gIntRules_00B452B0;

inline cIntRule *GetIntRule(uint32_t id)
{
	tIntRuleMap::iterator it;
	it = gIntRules_00B452B0.find(id);
	if (it == gIntRules_00B452B0.end())
		return 0;
	return &(*it).second;
}
inline uint32_t GetNextIntRuleID(uint32_t id)
{
	cIntRule *rule = GetIntRule(id);
	if (rule)
		return rule->nextRuleID;
	return id;
}

class cISC4BudgetSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual __int64 GetTotalFunds();                                   // +0x18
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
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual cISC4BudgetSimulator *GetBudgetSimulator();                // +0xd0
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual uint32_t GetCellCountX();                                  // +0x174
	virtual uint32_t GetCellCountZ();                                  // +0x178
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual int GetCellCountX();                                       // +0x1c
	virtual int GetCellCountZ();                                       // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);                       // +0x34
};
class cIS3DRenderer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void Redraw();                                             // +0x48
};
class cISC4App
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cIS3DRenderer *GetRenderer();                              // +0x38
};
extern cISC4City *DAT_00b43cec;
extern cISTETerrain *DAT_00b43cf4;
extern cISC4EffectsManager *DAT_00b43d1c;
extern cISC4App *DAT_00b43c9c;

bool GetLocalizedText(cRZString *text, uint32_t group, uint32_t id, int flags);   // 0x00603040
bool operator!=(const cRZString &left, const cRZString &right);                   // 0x00454BB0

struct tCellOffset { int x, z; };
extern const tCellOffset kSearchOffsets_00AAAFCC[5];

// The grid size is copied to a double for each coordinate in the original.
inline double RoundDown(float value, double step) { return floor(value / step) * step; }

// The original sets the result on both exits of this comparison (0 on one, 1 on the other): an expanded function.
inline bool IsDifferentPosition(const cS3DVector3 &left, const cS3DVector3 &right)
{
	if (fabs(left.x - right.x) < 0.0001f && fabs(left.y - right.y) < 0.0001f && fabs(left.z - right.z) < 0.0001f)
		return false;
	return true;
}

inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}
__forceinline int FloorToInt(float value)
{
	int result = RoundToInt(value - 0.5f);
	if (static_cast<float>(result + 1) == value)
		result++;
	return result;
}

class cSC4ViewInputControl
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetCursor(uint32_t id);                               // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual bool OnMouseMove(int x, int y, uint32_t modifiers);        // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual bool AmCapturing();                                        // +0x64

protected:
	int pad_0x04[(0x1c - 4) / 4];
	cISC4View3DWin *mView;                  // +0x1c
	int pad_0x20[2];
};

class cSC4ViewInputControlNetworkIntxTool : public cSC4ViewInputControl
{
public:
	virtual bool OnMouseMove(int x, int y, uint32_t modifiers);

private:
	__forceinline void HideEffect()   // codegen-only, as above: expanded at three places
	{
		if (mEffect)
		{
			mEffect->Stop(0);
			mEffect = 0;
			mEffectName.clear();
		}
	}

	cISC4CursorMode *mMode;                 // +0x28
	float mGridSize;                        // +0x2c
	cS3DVector3 mPosition;                  // +0x30
	cISC4Effect *mMarker;                   // +0x3c
	cRZAutoRefCount<cISC4Effect> mEffect;   // +0x40
	cSC4LocalGridHelper mGridHelper;        // +0x44
	cIntRule *mRule;                        // +0x48
	uint32_t mRuleID;                       // +0x4c
	int mCellX;                             // +0x50
	int mCellZ;                             // +0x54
	__int64 mCost;                          // +0x58
	cRZString mCursorText;                  // +0x60
	cRZString mEffectName;                  // +0x74
	bool mCanPlace;                         // +0x88
	bool field_0x89;
};

#pragma code_seg(".text$00661260")
bool cSC4ViewInputControlNetworkIntxTool::OnMouseMove(int x, int y, uint32_t modifiers)
{
	cS3DVector3 position = mPosition;
	bool onTerrain = false;
	if (mView->PickTerrain(x, y, &position, false))
	{
		onTerrain = true;
		position.x = (float)(RoundDown(position.x, mGridSize) + mGridSize * 0.5);
		position.z = (float)(RoundDown(position.z, mGridSize) + mGridSize * 0.5);
	}
	bool moved = IsDifferentPosition(position, mPosition);
	mPosition = position;
	if (onTerrain && !AmCapturing())
	{
		if (moved)
		{
			mGridHelper.SetPosition(position);
			mGridHelper.Show(!mMode->IsHidden());
			if (mMarker)
			{
				cS3DTransform transform;
				transform.SetScale(mGridSize);
				transform.SetPosition(position);
				mMarker->SetMarkerTransform(transform);
				if (!mMarker->IsRunning())
					mMarker->Start(0);
			}

			int cellX = FloorToInt(position.x * 0.0625);
			int cellZ = FloorToInt(position.z * 0.0625);
			mCellX = cellX;
			mCellZ = cellZ;
			uint32_t startRuleID = mRuleID;
			cRZString errorText;
			cISC4NetworkManager *networkManager = GetNetworkManager();
			mCanPlace = false;
			mRule = 0;
			cIntRule *rule = 0;
			cISC4City *city = DAT_00b43cec;   // loaded once, ahead of both calls
			uint32_t countX = city->GetCellCountX();
			uint32_t countZ = city->GetCellCountZ();
			cSC4NetworkTool *tool = networkManager->GetNetworkTool(2, false);
			tool->Init();
			// Tries every rule of the ring at the cell under the cursor, then at its neighbours.
			for (uint32_t i = 0; i < 5; ++i)
			{
				int offsetX = kSearchOffsets_00AAAFCC[i].x;
				int offsetZ = kSearchOffsets_00AAAFCC[i].z;
				do
				{
					rule = GetIntRule(mRuleID);
					if (rule)
					{
						int ruleX = cellX - rule->originX + offsetX;
						int ruleZ = cellZ - rule->originZ + offsetZ;
						if (rule->IsWithinBounds(ruleX, ruleZ, countX, countZ))
						{
							tool->Reset();
							rule->DoAutoComplete(ruleX, ruleZ, tool);
							field_0x89 = false;
							bool placed = tool->PlaceIntersection(ruleX, ruleZ, mRuleID, false);
							if (!placed)
							{
								int error = tool->mError;   // loaded before the rule test in the original
								if (rule == mRule && error)
									tool->GetErrorText(error, errorText);
							}
							else
							{
								mCost = tool->GetCost();
							}
							if (!mRule || placed)
								mRule = rule;
							tool->Reset();
							if (placed)
							{
								mCanPlace = true;
								mCellX = ruleX;
								mCellZ = ruleZ;
								goto searched;
							}
						}
					}
					mRuleID = GetNextIntRuleID(mRuleID);
				} while (mRuleID != startRuleID);
			}
		searched:
			tool->Shutdown();

			if (mCanPlace)
			{
				std::string unused;   // allocated (8 bytes) and freed in the original, never read
				if (!GetLocalizedText(&mCursorText, 0x2a592fd1, rule->textID, 0))
					mCursorText = "## Intersection placement string missing ##";
				SetCursor(0x417ee36b);
				mView->SetCursorText(0xea282ca4, 0, 0, &mCursorText, 0);
				mView->SetCursorCost((int)mCost);
			}
			else
			{
				mView->SetCursorMoney(0);
				if (!errorText.empty())
				{
					mCursorText = errorText;
					mView->SetCursorText(0xea282ca4, 0, 0, &mCursorText, 0);
				}
				else
				{
					mView->ClearCursorText(0xea282ca4);
				}
				SetCursor(0x88e70b76);
			}

			if (DAT_00b43cec->GetBudgetSimulator()->GetTotalFunds() < mCost)
				mCanPlace = false;
			if (!mCanPlace)
			{
				rule = mRule;
				if (rule)
				{
					mCellX -= rule->originX;
					mCellZ -= rule->originZ;
				}
			}
			if (rule && !rule->models.empty() && !rule->effectName.empty())
			{
				const cIntRuleModel &model = rule->models[0];
				cISTETerrain *terrain = DAT_00b43cf4;
				cS3DVector3 effectPosition;
				effectPosition.x = (mCellX + 0.5f) * 16.0f + model.x;
				effectPosition.z = (mCellZ + 0.5f) * 16.0f + model.z;
				if (!(effectPosition.x < 0.0f || effectPosition.z < 0.0f
					|| (float)(terrain->GetCellCountX() * 16) < effectPosition.x || (float)(terrain->GetCellCountZ() * 16) < effectPosition.z))
				{
					effectPosition.y = DAT_00b43cf4->GetAltitude(effectPosition.x, effectPosition.z) + 0.5f;
					cRZString effectName(rule->effectName);
					if (!mCanPlace)
						effectName += "_red";
					if (effectName != mEffectName)
					{
						HideEffect();
						cISC4EffectsManager *effects = DAT_00b43d1c;   // loaded once, ahead of the AsPPVoid() call
						if (effects->GetEffect(effectName.c_str(), mEffect.AsPPVoid()))
						{
							mEffectName = effectName;
							mEffect->Start(0);
						}
					}
					if (mEffect)
					{
						cS3DTransform transform;
						transform.SetPosition(effectPosition);
						cS3DMatrix3 rotation;
						rotation.SetIdentity();
						rotation.RotateY(model.rotation * -1.5707964f);
						if (model.flipped)
							rotation.rows[0] = cS3DVector3(-rotation.rows[0].x, rotation.rows[0].y, -rotation.rows[0].z);
						transform.SetRotation(rotation);
						mEffect->SetTransform(transform);
					}
				}
				else
				{
					HideEffect();
				}
			}
		}
	}
	else
	{
		HideEffect();
		if (mMarker->IsRunning())
			mMarker->Stop(0);
		mGridHelper.Show(false);
	}
	DAT_00b43c9c->GetRenderer()->Redraw();
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
