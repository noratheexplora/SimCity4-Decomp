//@@block 00547630
#include <string>
typedef unsigned int uint32_t;
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
protected:
	uint32_t refCount;
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
class cRZRandomMT
{
public:
	uint32_t RandInt(uint32_t range);   // 0x913A06
};
extern cRZRandomMT DAT_00b21d78;
extern float DAT_00b21cd0[];            // strike level thresholds
extern uint32_t DAT_00a9ae28[];         // model instance per strike level
extern uint32_t DAT_00a9ae38[];         // model instance per type and variation
struct cModelRecord { char pad_0x00[0x30]; int field_0x30; };
class cModelManager
{
public:
	V16 V16 V4 V4 V4
	virtual cModelRecord *Find(cGZPersistResourceKey *key);     // +0xb0
};
class cEffectManager
{
public:
	V4 V1
	virtual void StartEffect(void *owner, const cIGZString &name, int arg3);   // +0x14
};
class cISC4App
{
public:
	V16 V16 V4 V4 V4 V1 V1 V1
	virtual cEffectManager *GetEffectManager();             // +0xbc
};
extern cISC4App *DAT_00b43cec;
class cSituationSource
{
public:
	V16 V4 V4 V1 V1
	virtual int GetSituationType();                             // +0x68
};
class cInitializable
{
public:
	V4 V1
	virtual bool IsInitialized();                               // +0x14
};
class cAnimationState
{
public:
	V1 V1 V1
	virtual void SetModel(int model);                           // +0x0c
};
class cSC4RiotPolice
{
public:
	V4 V1
	virtual void *AsOccupant();                                 // +0x14
	V16 V4 V4
	virtual void SetFlag(uint32_t flag, bool on);               // +0x78
	V64 V64 V4 V4 V4 V1 V1 V1
	virtual cModelManager *GetModelManager();                   // +0x2b8
	cInitializable mOccupant;               // +0x04
	char pad_0x08[0x18];
	cAnimationState mAnimation;             // +0x20
	char pad_0x24[0x24c];
	cSituationSource *mSituation;           // +0x270
	float mStrength;                        // +0x274
	unsigned char mLevel;                   // +0x278
	unsigned char field_0x279;
	unsigned char mVariation;               // +0x27a
	bool Init();
	uint32_t FUN_00546d20(uint32_t id, void *occupant, int arg3, int arg4, int arg5, int arg6);
	bool SetModelKey(cGZPersistResourceKey *key);               // 0x510360
	bool FinishInit();                                          // 0x5444F0
};
#pragma code_seg(".text$00547630")
bool cSC4RiotPolice::Init()
{
	bool result = true;
	if (!mOccupant.IsInitialized())
	{
		cGZPersistResourceKey key;
		switch (mSituation->GetSituationType())
		{
		case 5:
			for (mLevel = 0; mLevel < 3; mLevel++)
			{
				if (mStrength >= DAT_00b21cd0[mLevel])
					break;
			}
			if (mLevel == 2)
				FUN_00546d20(0xa9e3b6e2, &mOccupant, -1, 0x40, 0, 0);
			key.type = 0x29a5d1ec;
			key.group = 0x49a593e7;
			key.instance = DAT_00a9ae28[mLevel];
			SetModelKey(&key);
			break;
		case 1:
		{
			mVariation = (unsigned char)DAT_00b21d78.RandInt(6);
			uint32_t model = DAT_00b21d78.RandInt(3);
			key.type = 0x5ad0e817;
			key.group = 0xbadb57f1;
			key.instance = DAT_00a9ae38[(unsigned char)(mVariation * 3 + model)];
			SetModelKey(&key);
			break;
		}
		}
		cEffectManager *effects = DAT_00b43cec->GetEffectManager();
		if (effects)
		{
			cRZString name("riot_police_repulsor");
			effects->StartEffect(AsOccupant(), name, 0);
		}
		SetFlag(0x2000, true);
		SetFlag(0x4000, true);
		if (key.instance)
		{
			cModelManager *models = GetModelManager();
			if (models)
			{
				cModelRecord *record = models->Find(&key);
				if (record)
					mAnimation.SetModel(record->field_0x30);
			}
		}
		result = FinishInit();
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
