// cSC4PropOccupantAutomataController::Init (005EFF60): reads the size and the controller template of a prop from its
// properties (names from the class tables; members named after their offset are inferred).
// SetSize 0x005ED220 stands inside the class with its real body: only then does cl know that the callee cannot
// reach the property values through the address of `size` and loads all three before it stores them (4 rows without it).
#include <string>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// codegen-only: novtable, the binary stores only the cRZString vtable where a cRZString is built in line (as in the
// matched 00517D40); without the mark cl also stores the interface vtable (1 row more)
class __declspec(novtable) cIGZString
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

// cRZString with its default constructor and destructor inline (the binary expands both here).
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
protected:
	uint32_t refCount;
};

class cISCPropertyHolder;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
extern float DAT_00b231a0;                                 // fill value of an unset vector component

bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, std::vector<float> &values);   // 0x005FFCC0
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, cRZString &value);             // 0x005FD570

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual bool Init();                                   // +0x0c
	virtual bool Shutdown();
	virtual bool IsInitialized() const;                    // +0x14
	virtual cISCPropertyHolder *AsPropertyHolder();        // +0x18
	virtual uint32_t GetType() const;
	virtual bool GetPosition(float *position);             // +0x20
	virtual bool SetPosition(const float *position);       // +0x24
};

class cIOccupantPart0 { public: virtual void vfn_part0(); };
class cIOccupantPart1 { public: virtual void vfn_part1(); };
class cIOccupantPart2 { public: virtual void vfn_part2(); };

class cSC4Occupant : public cISC4Occupant, public cIOccupantPart0, public cIOccupantPart1, public cIOccupantPart2
{
public:
	virtual bool Init();                                   // 0x005E8C90
protected:
	char pad_0x10[0x1f];
	unsigned char mFlags;                                  // +0x2f
	int pad_0x30;
};

class cISC4PropOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();
};
class cIPropOccupantPart { public: virtual void vfn_part(); };

class cSC4PropOccupant : public cISC4PropOccupant, public cIPropOccupantPart, public cSC4Occupant
{
public:
	void SetSize(const cS3DVector3 &size)                  // 0x005ED220
	{
		cS3DVector3 position(DAT_00b231a0, DAT_00b231a0, DAT_00b231a0);
		GetPosition(&position.x);
		mBoundsMin.x = 0.0f;
		mBoundsMin.y = 0.0f;
		mBoundsMin.z = 0.0f;
		mSize = size;
		SetPosition(&position.x);
	}
protected:
	cS3DVector3 mBoundsMin;                                // +0x3c
	cS3DVector3 mSize;                                     // +0x48
	int pad_0x54[5];
};

class cISC4PropOccupantAutomataController : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();
	virtual cISC4PropOccupant *AsPropOccupant();
	virtual bool SetControllerTemplate(const char *name);  // +0x14
	virtual bool ActivateController(bool active);
};

class cISC4AutomataController : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool Activate(bool active);                    // +0x48
};

class cSC4PropOccupantAutomataController : public cISC4PropOccupantAutomataController, public cSC4PropOccupant
{
public:
	virtual bool Init();
private:
	cRZAutoRefCount<cISC4AutomataController> mController;  // +0x6c
	cRZString mTemplateName;                               // +0x70
	bool mHasController;                                   // +0x84
};

#pragma code_seg(".text$005EFF60")
bool cSC4PropOccupantAutomataController::Init()
{
	if (!IsInitialized())
	{
		cISCPropertyHolder *properties = AsPropertyHolder();
		std::vector<float> values;
		cS3DVector3 size(16.0f, 16.0f, 16.0f);
		if (GetPropertyValue(properties, 0x27812810, values))
		{
			size.x = values[0];
			size.y = values[1];
			size.z = values[2];
		}
		SetSize(size);
		cRZString templateName;
		if (!GetPropertyValue(properties, 0xc98204b8, templateName))
			GetPropertyValue(properties, 0x20, templateName);
		if (!templateName.empty())
		{
			SetControllerTemplate(templateName.c_str());
			mHasController = true;
		}
		if (!IsInitialized())
			cSC4Occupant::Init();
		if (mHasController && mController && (mFlags & 2))
			mController->Activate(true);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
