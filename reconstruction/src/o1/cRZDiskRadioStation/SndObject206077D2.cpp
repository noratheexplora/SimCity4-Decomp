// flags: o1
// cClass206077D2 (name not known; interface 0x206077D2, vtable 0x00AD3FC0,
// constructor 0x0093FE12): a sound object with six interfaces: 0x206077D2
// (primary), 0x306077D2 (+4, 0x00AD3F78), 0x5B34F0AF (+8, 0x00AD3F64), a
// property store 0xFD584467 (+0xC, 0x00AD3F40), 0xAA11A64F (+0x10,
// 0x00AD3F30) and 0x09D002D2 (+0x14, 0x00AD3F1C). Most accessors get or set a
// property by ID through the store, or forward to the player object at +0x24.
// All names are inferred.
#include <list>
#include "cRZAutoRefCount.h"
// A second copy of the smart pointer: the original calls a different instance
// of cRZAutoRefCount<cIGZUnknown>::operator= here (0x0094909A).


// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCountL
{
public:
	cRZAutoRefCountL() : p(0) {}
	cRZAutoRefCountL(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCountL()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCountL &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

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
	cRZAutoRefCountL<cIGZUnknown> object2C;              // +0x2C
	cRZAutoRefCountL<cIGZUnknown> object30;              // +0x30
	std::list<cRZAutoRefCount<cIPropMap> > stores;      // +0x34
};

#pragma code_seg(".text$0093EC35")
bool cClass206077D2::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 0x206077D2)
		*outPtr = static_cast<cI206077D2 *>(this);
	else if (iid == 0x306077D2)
		*outPtr = static_cast<cI306077D2 *>(this);
	else if (iid == 0xFD584467)
		*outPtr = static_cast<cIPropertyStore *>(this);
	else if (iid == 0x5B34F0AF)
		*outPtr = static_cast<cI5B34F0AF *>(this);
	else if (iid == 0xAA11A64F)
		*outPtr = static_cast<cIAA11A64F *>(this);
	else if (iid == 0x09D002D2)
		*outPtr = static_cast<cI09D002D2 *>(this);
	else
		return false;
	AddRef();
	return true;
}

#pragma code_seg(".text$0093ECA6")
uint32_t cClass206077D2::Release()
{
	if (refCount <= 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$0093ECC0")
uint32_t cClass206077D2::GetPitch()
{
	return GetProperty(0xFF3EC880);
}

#pragma code_seg(".text$0093ECCE")
bool cClass206077D2::SetPitch(uint32_t pitch)
{
	return SetProperty(0xFF3EC880, pitch, false);
}

#pragma code_seg(".text$0093ECE4")
uint32_t cClass206077D2::GetPan()
{
	return GetProperty(0xFF099DB2);
}

#pragma code_seg(".text$0093ECF2")
bool cClass206077D2::SetPan(uint32_t pan)
{
	return SetProperty(0xFF099DB2, pan, false);
}

#pragma code_seg(".text$0093ED08")
bool cClass206077D2::SetVolume(uint32_t volume)
{
	return SetProperty(0xFF90AAC8, volume, false);
}

#pragma code_seg(".text$0093ED1E")
uint32_t cClass206077D2::GetVolume()
{
	return GetProperty(0xFF90AAC8);
}

#pragma code_seg(".text$0093EFE0")
uint32_t cClass206077D2::GetValueAB623(uint32_t)
{
	return GetProperty(0xFFAAB623);
}

#pragma code_seg(".text$0093EFF0")
bool cClass206077D2::SetValueAB623(float value)
{
	return SetProperty(0xFFAAB623, (uint32_t)value, false);
}

#pragma code_seg(".text$0093F012")
uint32_t cClass206077D2::GetValueA6A614(uint32_t)
{
	return GetProperty(0xFFA6A614);
}

#pragma code_seg(".text$0093F022")
bool cClass206077D2::SetValueA6A614(float value)
{
	return SetProperty(0xFFA6A614, (uint32_t)value, false);
}

#pragma code_seg(".text$0093F044")
bool cClass206077D2::SetFlagCAA344(bool flag)
{
	return SetProperty(0xFFCAA344, flag, false);
}

#pragma code_seg(".text$0093F05C")
bool cClass206077D2::GetFlagCAA344()
{
	return GetProperty(0xFFCAA344) ? true : false;
}

#pragma code_seg(".text$0093F06F")
bool cClass206077D2::PausePlayer()
{
	if (player)
		player->Pause();
	return true;
}

#pragma code_seg(".text$0093F2F3")
bool cClass206077D2::SetObject2C(cIGZUnknown *object, uint32_t)
{
	object2C = object;
	return true;
}

#pragma code_seg(".text$0093F44E")
uint32_t cClass206077D2::GetPlayerPosition()
{
	if (player)
		return player->GetPosition();
	return 0;
}

#pragma code_seg(".text$0093F45D")
uint32_t cClass206077D2::GetPlayerState()
{
	if (player)
		return player->GetState();
	return 0;
}

#pragma code_seg(".text$0093F46C")
void cClass206077D2::SetPlayerState(uint32_t state)
{
	if (player)
		player->SetState(state);
}

#pragma code_seg(".text$0093F47B")
void cClass206077D2::SetPlayerRate(float rate)
{
	cISndPlayerParams *params = 0;
	if (player)
	{
		if (player->QueryInterface(0x6B0446EB, (void **)&params))
			params->SetRate(rate);
		if (params)
			params->Release();
	}
}

#pragma code_seg(".text$0093F4BA")
void cClass206077D2::SetPlayerMode(uint32_t mode)
{
	cISndPlayerParams *params = 0;
	if (player)
	{
		if (player->QueryInterface(0x6B0446EB, (void **)&params))
			params->SetMode(mode);
		if (params)
			params->Release();
	}
}

#pragma code_seg(".text$0093F4F5")
bool cClass206077D2::SetEffectA(float value)
{
	cISndPlayerEffect *effect = 0;
	if (player)
	{
		if (player->QueryInterface(0x4B79C1A9, (void **)&effect))
		{
			bool result = effect->SetA(value);
			if (effect)
				effect->Release();
			return result;
		}
		if (effect)
			effect->Release();
	}
	return false;
}

#pragma code_seg(".text$0093F547")
bool cClass206077D2::SetEffectB(float value)
{
	cISndPlayerEffect *effect = 0;
	if (player)
	{
		if (player->QueryInterface(0x4B79C1A9, (void **)&effect))
		{
			bool result = effect->SetB(value);
			if (effect)
				effect->Release();
			return result;
		}
		if (effect)
			effect->Release();
	}
	return false;
}

#pragma code_seg(".text$0093F599")
bool cClass206077D2::SetEffectC(uint32_t value)
{
	cISndPlayerEffect *effect = 0;
	if (player)
	{
		if (player->QueryInterface(0x4B79C1A9, (void **)&effect))
		{
			bool result = effect->SetC(value);
			if (effect)
				effect->Release();
			return result;
		}
		if (effect)
			effect->Release();
	}
	return false;
}

#pragma code_seg(".text$0093F5E7")
bool cClass206077D2::SetEffectD(uint32_t value)
{
	cISndPlayerEffect *effect = 0;
	if (player)
	{
		if (player->QueryInterface(0x4B79C1A9, (void **)&effect))
		{
			bool result = effect->SetD(value);
			if (effect)
				effect->Release();
			return result;
		}
		if (effect)
			effect->Release();
	}
	return false;
}

#pragma code_seg(".text$0093F635")
bool cClass206077D2::SetEffectE(float value)
{
	cISndPlayerEffect *effect = 0;
	if (player)
	{
		if (player->QueryInterface(0x4B79C1A9, (void **)&effect))
		{
			bool result = effect->SetE(value);
			if (effect)
				effect->Release();
			return result;
		}
		if (effect)
			effect->Release();
	}
	return false;
}

#pragma code_seg(".text$0093F933")
cI206077D2 *cClass206077D2::AsPrimary()
{
	return this;
}

#pragma code_seg(".text$0093F937")
bool cClass206077D2::ResetRefCount()
{
	refCount = 0;
	return true;
}

#pragma code_seg(".text$0093F93E")
bool cClass206077D2::Play3(uint32_t, uint32_t, uint32_t)
{
	return Run();
}

#pragma code_seg(".text$0093F949")
bool cClass206077D2::Play4(uint32_t, uint32_t, uint32_t, uint32_t)
{
	return Run();
}

#pragma code_seg(".text$0093F954")
bool cClass206077D2::Forward43()
{
	return IsPlayerDone();
}

#pragma code_seg(".text$0093F95C")
bool cClass206077D2::Forward41()
{
	return Forward42b();
}

#pragma code_seg(".text$0093F964")
bool cClass206077D2::Forward42()
{
	return StopPlayer();
}

#pragma code_seg(".text$0093F96C")
bool cClass206077D2::SetLooping(uint32_t)
{
	SetProperty(0x18, 1, false);
	return true;
}

#pragma code_seg(".text$0093F97F")
bool cClass206077D2::ClearLooping()
{
	SetProperty(0x18, 0, false);
	return true;
}

#pragma code_seg(".text$0093F990")
uint32_t cClass206077D2::IsLooping()
{
	return GetProperty(0x18) != 0;
}

#pragma code_seg(".text$0093FA19")
uint32_t cClass206077D2::GetObject28Value()
{
	return object28->Get10();
}

#pragma code_seg(".text$0093FA21")
bool cClass206077D2::ClearPlayer()
{
	player = 0;
	return true;
}

#pragma code_seg(".text$0093FA2E")
bool cClass206077D2::StopPlayer()
{
	if (player)
		player->Stop();
	return true;
}

#pragma code_seg(".text$0093FA3D")
bool cClass206077D2::IsPlayerDone()
{
	if (!player)
		return false;
	return player->IsDone();
}

#pragma code_seg(".text$0093FA4C")
bool cClass206077D2::IsPlayerPaused()
{
	if (player)
		return player->IsPaused();
	return false;
}

#pragma code_seg(".text$0093F6BA")
uint32_t cClass206077D2::GetProperty(uint32_t id)
{
	uint32_t key = id;
	if (id <= 0xFF)
	{
		uint32_t mapped = SndPropertyIdFromIndex(id);
		if (mapped)
			key = mapped;
	}
	cSndUint32Value value;
	std::list<cRZAutoRefCount<cIPropMap> >::iterator end = stores.end();
	for (std::list<cRZAutoRefCount<cIPropMap> >::iterator it = stores.begin(); it != end; ++it)
	{
		if (*it && (*it)->Find(key, value))
			return value.value;
	}
	return 0;
}

#pragma code_seg(".text$0093F71B")
float cClass206077D2::GetFloatProperty(uint32_t id)
{
	uint32_t key = id;
	if (id <= 0xFF)
	{
		uint32_t mapped = SndPropertyIdFromIndex(id);
		if (mapped)
			key = mapped;
	}
	cSndFloatValue value;
	std::list<cRZAutoRefCount<cIPropMap> >::iterator end = stores.end();
	for (std::list<cRZAutoRefCount<cIPropMap> >::iterator it = stores.begin(); it != end; ++it)
	{
		if (*it && (*it)->Find(key, value))
			return value.value;
	}
	return 0.0f;
}

#pragma code_seg(".text$0093F7B4")
bool cClass206077D2::Get06(uint32_t id)
{
	uint32_t key = id;
	if (id <= 0xFF)
	{
		uint32_t mapped = SndPropertyIdFromIndex(id);
		if (mapped)
			key = mapped;
	}
	return stores.front()->Contains(key);
}

