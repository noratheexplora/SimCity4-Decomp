// flags: o1
// NEAR MISSES (not matching; kept for reference)
// cClass206077D2 (name not known; interface 0x206077D2, vtable 0x00AD3FC0,
// constructor 0x0093FE12): a sound object with six interfaces: 0x206077D2
// (primary), 0x306077D2 (+4, 0x00AD3F78), 0x5B34F0AF (+8, 0x00AD3F64), a
// property store 0xFD584467 (+0xC, 0x00AD3F40), 0xAA11A64F (+0x10,
// 0x00AD3F30) and 0x09D002D2 (+0x14, 0x00AD3F1C). Most accessors get or set a
// property by ID through the store, or forward to the player object at +0x24.
// All names are inferred.
#include <list>
#include "cRZAutoRefCount.h"
#include <new>
#include "gzcom.h"

// (as in w3_sndvalue.cpp)
class cSndValue
{
public:
	virtual ~cSndValue() {}
	virtual bool CopyFrom(const cSndValue *other) = 0;
	virtual bool Assign(const cSndValue &other) = 0;
	virtual cSndValue *CloneInto(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize() const = 0;
	virtual uint32_t GetDataSize() const = 0;
	virtual int Compare(const cSndValue &other) const = 0;
	virtual int Compare2(const cSndValue &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue : public cSndValue
{
public:
	tSndValue() : value(0) {}
	tSndValue(T v) : value(v) {}
	virtual bool CopyFrom(const cSndValue *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue *CloneInto(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue(*this);
		return (cSndValue *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize() const { return sizeof(*this); }
	virtual uint32_t GetDataSize() const { return GetSize() - 4; }
	virtual int Compare(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}

	T value;
};


typedef tSndValue<uint32_t, 0xEB61E4F7> cSndUint32Value;
typedef tSndValue<float, 0xABC78708> cSndFloatValue;

uint32_t SndPropertyIdFromIndex(uint32_t index);   // 0x009377C9

class cIPropMap : public cIGZUnknown
{
public:
	virtual bool Insert(const int32_t &key, const cSndValue &value) = 0;     // +0x0C
	virtual bool Remove(const int32_t &key) = 0;                             // +0x10
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual bool Find(const uint32_t &key, cSndValue &value) = 0;             // +0x20
	virtual bool Contains(const uint32_t &key) = 0;                           // +0x24
};

class cISndPlayer : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual bool IsDone() = 0;                      // +0x1C
	virtual void Unused08() = 0;
	virtual void Stop() = 0;                        // +0x24
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual uint32_t GetState() = 0;                // +0x30
	virtual void SetState(uint32_t state) = 0;      // +0x34
	virtual void Unused14() = 0;
	virtual void Pause() = 0;                       // +0x3C
	virtual bool IsPaused() = 0;                    // +0x40
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual uint32_t GetPosition() = 0;             // +0x70
};

class cISndPlayerEffect : public cIGZUnknown
{
public:
	virtual bool SetA(float value) = 0;             // +0x0C
	virtual bool SetB(float value) = 0;             // +0x10
	virtual bool SetC(uint32_t value) = 0;          // +0x14
	virtual bool SetD(uint32_t value) = 0;          // +0x18
	virtual bool SetE(float value) = 0;             // +0x1C
};

class cISndPlayerParams : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void SetRate(float value) = 0;          // +0x18
	virtual void SetMode(uint32_t value) = 0;       // +0x1C
};

class cISndObject28 : public cIGZUnknown
{
public:
	virtual uint32_t Get() = 0;                     // +0x0C
	virtual uint32_t Get10() = 0;                   // +0x10
};

class cIPropertyStore : public cIGZUnknown
{
public:
	virtual bool SetProperty(uint32_t id, uint32_t value, bool quiet) = 0;
	virtual uint32_t GetProperty(uint32_t id) = 0;
	virtual bool Set05(uint32_t id, uint32_t value) = 0;
	virtual bool Get06(uint32_t id) = 0;
	virtual bool SetFloatProperty(uint32_t id, float value, bool quiet) = 0;
	virtual float GetFloatProperty(uint32_t id) = 0;
};

class cI206077D2 : public cIGZUnknown
{
public:
	virtual bool ResetRefCount() = 0;
	virtual bool ClearPlayer() = 0;
	virtual bool Play4(uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Play3(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Forward43() = 0;
	virtual bool Forward41() = 0;
	virtual bool Forward42() = 0;
	virtual bool Unknown10() = 0;
	virtual uint32_t Unknown11() = 0;
	virtual uint32_t GetPlayerState() = 0;
	virtual void SetPlayerState(uint32_t state) = 0;
	virtual bool Unknown14() = 0;
	virtual bool PausePlayer() = 0;
	virtual bool IsPlayerPaused() = 0;
	virtual bool SetLooping(uint32_t) = 0;
	virtual bool ClearLooping() = 0;
	virtual uint32_t IsLooping() = 0;
	virtual uint32_t GetVolume() = 0;
	virtual bool SetVolume(uint32_t volume) = 0;
	virtual bool Unknown22(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Unknown23() = 0;
	virtual uint32_t GetPitch() = 0;
	virtual bool SetPitch(uint32_t pitch) = 0;
	virtual uint32_t GetPan() = 0;
	virtual bool SetPan(uint32_t pan) = 0;
	virtual uint32_t GetPlayerPosition() = 0;
	virtual bool Unknown29(uint32_t) = 0;
	virtual bool Unknown30(uint32_t) = 0;
	virtual uint32_t Unknown31() = 0;
	virtual void Unknown32(uint32_t) = 0;
	virtual bool Unknown33(uint32_t) = 0;
	virtual bool Unknown34(uint32_t) = 0;
	virtual bool Unknown35(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Unknown36(uint32_t) = 0;
};

class cI306077D2 : public cIGZUnknown
{
public:
	virtual cI206077D2 *AsPrimary() = 0;
	virtual bool Unknown04(uint32_t) = 0;
	virtual bool Unknown05(uint32_t) = 0;
	virtual bool Unknown06(uint32_t) = 0;
	virtual bool Unknown07(uint32_t) = 0;
	virtual bool Unknown08(uint32_t) = 0;
	virtual bool Unknown09(uint32_t) = 0;
	virtual void Unknown10(uint32_t) = 0;
	virtual uint32_t GetValueAB623(uint32_t) = 0;
	virtual bool SetValueAB623(float value) = 0;
	virtual uint32_t GetValueA6A614(uint32_t) = 0;
	virtual bool SetValueA6A614(float value) = 0;
	virtual bool SetFlagCAA344(bool flag) = 0;
	virtual bool GetFlagCAA344() = 0;
};

class cI5B34F0AF : public cIGZUnknown
{
public:
	virtual void Unknown03(uint32_t) = 0;
};

class cIAA11A64F : public cIGZUnknown
{
public:
	virtual void Unknown03() = 0;
};

class cI09D002D2 : public cIGZUnknown
{
public:
	virtual bool SetObject2C(cIGZUnknown *object, uint32_t) = 0;
	virtual uint32_t GetObject28Value() = 0;
};

class cClass206077D2 : public cI206077D2, public cI306077D2, public cI5B34F0AF,
	public cIPropertyStore, public cIAA11A64F, public cI09D002D2
{
public:
	cClass206077D2();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool ResetRefCount();
	virtual bool ClearPlayer();
	virtual bool Play4(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Play3(uint32_t, uint32_t, uint32_t);
	virtual bool Forward43();
	virtual bool Forward41();
	virtual bool Forward42();
	virtual bool Unknown10();
	virtual uint32_t Unknown11();
	virtual uint32_t GetPlayerState();
	virtual void SetPlayerState(uint32_t state);
	virtual bool Unknown14();
	virtual bool PausePlayer();
	virtual bool IsPlayerPaused();
	virtual bool SetLooping(uint32_t);
	virtual bool ClearLooping();
	virtual uint32_t IsLooping();
	virtual uint32_t GetVolume();
	virtual bool SetVolume(uint32_t volume);
	virtual bool Unknown22(uint32_t, uint32_t, uint32_t);
	virtual bool Unknown23();
	virtual uint32_t GetPitch();
	virtual bool SetPitch(uint32_t pitch);
	virtual uint32_t GetPan();
	virtual bool SetPan(uint32_t pan);
	virtual uint32_t GetPlayerPosition();
	virtual bool Unknown29(uint32_t);
	virtual bool Unknown30(uint32_t);
	virtual uint32_t Unknown31();
	virtual void Unknown32(uint32_t);
	virtual bool Unknown33(uint32_t);
	virtual bool Unknown34(uint32_t);
	virtual bool Unknown35(uint32_t, uint32_t, uint32_t);
	virtual bool Unknown36(uint32_t);

	virtual cI206077D2 *AsPrimary();
	virtual bool Unknown04(uint32_t);
	virtual bool Unknown05(uint32_t);
	virtual bool Unknown06(uint32_t);
	virtual bool Unknown07(uint32_t);
	virtual bool Unknown08(uint32_t);
	virtual bool Unknown09(uint32_t);
	virtual void Unknown10(uint32_t);
	virtual uint32_t GetValueAB623(uint32_t);
	virtual bool SetValueAB623(float value);
	virtual uint32_t GetValueA6A614(uint32_t);
	virtual bool SetValueA6A614(float value);
	virtual bool SetFlagCAA344(bool flag);
	virtual bool GetFlagCAA344();

	virtual void Unknown03(uint32_t);

	virtual bool SetProperty(uint32_t id, uint32_t value, bool quiet);
	virtual uint32_t GetProperty(uint32_t id);
	virtual bool Set05(uint32_t id, uint32_t value);
	virtual bool Get06(uint32_t id);
	virtual bool SetFloatProperty(uint32_t id, float value, bool quiet);
	virtual float GetFloatProperty(uint32_t id);

	virtual void Unknown03();

	virtual bool SetObject2C(cIGZUnknown *object, uint32_t);
	virtual uint32_t GetObject28Value();

	void NotifyChanged(uint32_t id);   // 0x0093FA5B

	// introduced here (primary slots 37-53)
	virtual ~cClass206077D2();
	virtual bool Unknown38();
	virtual bool Unknown39();
	virtual bool Run();
	virtual bool Forward42b();
	virtual bool StopPlayer();
	virtual bool IsPlayerDone();
	virtual bool Unknown44();
	virtual bool Unknown45();
	virtual bool Unknown46();
	virtual void SetPlayerRate(float rate);
	virtual void SetPlayerMode(uint32_t mode);
	virtual bool SetEffectA(float value);
	virtual bool SetEffectB(float value);
	virtual bool SetEffectC(uint32_t value);
	virtual bool SetEffectD(uint32_t value);
	virtual bool SetEffectE(float value);

protected:
	int32_t refCount;                                   // +0x18
	uint32_t value1C;                                   // +0x1C
	bool flag20;                                        // +0x20
	cRZAutoRefCount<cISndPlayer> player;                // +0x24
	cRZAutoRefCount<cISndObject28> object28;            // +0x28
	cRZAutoRefCount<cIGZUnknown> object2C;              // +0x2C
	cRZAutoRefCount<cIGZUnknown> object30;              // +0x30
	std::list<cRZAutoRefCount<cIPropMap> > stores;      // +0x34
};

#pragma code_seg(".text$0093F781")
bool cClass206077D2::Set05(uint32_t id, uint32_t)
{
	if (id <= 0xFF)
		SndPropertyIdFromIndex(id);
	cIPropMap *m = stores.front();
	return m->Remove(id);
}

#pragma code_seg()
