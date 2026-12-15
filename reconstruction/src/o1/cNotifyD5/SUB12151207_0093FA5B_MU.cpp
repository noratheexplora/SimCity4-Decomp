// flags: o1
// cClass206077D2_0093FA5B (name not known; interface 0x206077D2, vtable 0x00AD3FC0,
// constructor 0x0093FE12): a sound object with six interfaces: 0x206077D2
// (primary), 0x306077D2 (+4, 0x00AD3F78), 0x5B34F0AF (+8, 0x00AD3F64), a
// property store 0xFD584467 (+0xC, 0x00AD3F40), 0xAA11A64F (+0x10,
// 0x00AD3F30) and 0x09D002D2 (+0x14, 0x00AD3F1C). Most accessors get or set a
// property by ID through the store, or forward to the player object at +0x24.
// All names are inferred.
// (copy of the SndObject206077D2b.cpp class header, for NotifyChanged 0x0093FA5B; the stores list holds cPropMapRef_0093FA5B, whose copy constructor is out of line)
#include <list>
#include "cRZAutoRefCount.h"
// A second copy of the smart pointer: the original calls a different instance
// of cRZAutoRefCount<cIGZUnknown>::operator= here (0x0094909A).


// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCountL_0093FA5B
{
public:
	cRZAutoRefCountL_0093FA5B() : p(0) {}
	cRZAutoRefCountL_0093FA5B(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCountL_0093FA5B()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCountL_0093FA5B &operator=(T *q)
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
class cSndValue_0093FA5B
{
public:
	virtual ~cSndValue_0093FA5B() {}
	virtual bool CopyFrom_0093FA5B(const cSndValue_0093FA5B *other) = 0;
	virtual bool Assign(const cSndValue_0093FA5B &other) = 0;
	virtual cSndValue_0093FA5B *CloneInto_0093FA5B(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize_0093FA5B() const = 0;
	virtual uint32_t GetDataSize_0093FA5B() const = 0;
	virtual int Compare(const cSndValue_0093FA5B &other) const = 0;
	virtual int Compare2_0093FA5B(const cSndValue_0093FA5B &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue_0093FA5B : public cSndValue_0093FA5B
{
public:
	tSndValue_0093FA5B() : value(0) {}
	tSndValue_0093FA5B(T v) : value(v) {}
	virtual bool CopyFrom_0093FA5B(const cSndValue_0093FA5B *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue_0093FA5B *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue_0093FA5B &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue_0093FA5B &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue_0093FA5B *CloneInto_0093FA5B(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue_0093FA5B(*this);
		return (cSndValue_0093FA5B *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize_0093FA5B() const { return sizeof(*this); }
	virtual uint32_t GetDataSize_0093FA5B() const { return GetSize_0093FA5B() - 4; }
	virtual int Compare(const cSndValue_0093FA5B &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_0093FA5B &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2_0093FA5B(const cSndValue_0093FA5B &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_0093FA5B &>(other).value;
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


typedef tSndValue_0093FA5B<uint32_t, 0xEB61E4F7> cSndUint32Value_0093FA5B;
typedef tSndValue_0093FA5B<float, 0xABC78708> cSndFloatValue_0093FA5B;

uint32_t SndPropertyIdFromIndex_0093FA5B(uint32_t index);   // 0x009377C9

class cIPropMap_0093FA5B : public cIGZUnknown
{
public:
	virtual bool Insert(const int32_t &key, const cSndValue_0093FA5B &value) = 0;     // +0x0C
	virtual bool Remove(const int32_t &key) = 0;                             // +0x10
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual bool Find(const uint32_t &key, cSndValue_0093FA5B &value) = 0;             // +0x20
	virtual bool Contains(const uint32_t &key) = 0;                           // +0x24
};

class cISndPlayer_0093FA5B : public cIGZUnknown
{
public:
	virtual void Reset() = 0;   // +0x0C
	virtual void Disconnect_0093FA5B() = 0;   // +0x10
	virtual void Unused05() = 0;
	virtual void Set06_0093FA5B(uint32_t a, bool b, uint32_t c) = 0;   // +0x18
	virtual bool IsDone_0093FA5B() = 0;                      // +0x1C
	virtual void Unused08() = 0;
	virtual void Stop_0093FA5B() = 0;                        // +0x24
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual uint32_t GetState_0093FA5B() = 0;                // +0x30
	virtual void SetState_0093FA5B(uint32_t state) = 0;      // +0x34
	virtual bool Query14_0093FA5B() = 0;   // +0x38
	virtual void Pause_0093FA5B() = 0;                       // +0x3C
	virtual bool IsPaused_0093FA5B() = 0;                    // +0x40
	virtual void Enable(uint32_t on) = 0;   // +0x44
	virtual void Disable() = 0;   // +0x48
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Set21_0093FA5B(uint32_t v) = 0;   // +0x54
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Set25_0093FA5B(uint32_t v) = 0;   // +0x64
	virtual uint32_t Get26_0093FA5B() = 0;   // +0x68
	virtual bool Set27_0093FA5B(uint32_t v) = 0;   // +0x6C
	virtual uint32_t GetPosition_0093FA5B() = 0;             // +0x70
};

class cISndPlayerEffect_0093FA5B : public cIGZUnknown
{
public:
	virtual bool SetA_0093FA5B(float value) = 0;             // +0x0C
	virtual bool SetB_0093FA5B(float value) = 0;             // +0x10
	virtual bool SetC_0093FA5B(uint32_t value) = 0;          // +0x14
	virtual bool SetD_0093FA5B(uint32_t value) = 0;          // +0x18
	virtual bool SetE_0093FA5B(float value) = 0;             // +0x1C
};

class cISndPlayerParams_0093FA5B : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void SetRate_0093FA5B(float value) = 0;          // +0x18
	virtual void SetMode_0093FA5B(uint32_t value) = 0;       // +0x1C
};

class cISndObject28_0093FA5B : public cIGZUnknown
{
public:
	virtual uint32_t Get() = 0;                     // +0x0C
	virtual uint32_t Get10_0093FA5B() = 0;                   // +0x10
};
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGameB_0093FA5B
{
public:
	cRZSysServPtrGameB_0093FA5B();
	~cRZSysServPtrGameB_0093FA5B();
	operator T*() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};
class cIGZService3AF85BB7_0093FA5B : public cIGZUnknown {};
// the property map implementation (constructor 0x00939237, size 0x18)
class cPropMapImpl_0093FA5B
{
public:
	cPropMapImpl_0093FA5B();
	uint32_t data[6];
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1
class cISndIdSource2_0093FA5B : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void GetIdA_0093FA5B(uint32_t *id) = 0;   // +0x24
	virtual void Unused10() = 0;
	virtual void GetIdB_0093FA5B(uint32_t *id) = 0;   // +0x2C
};
class cISndObject28b_0093FA5B : public cIGZUnknown
{
public:
	virtual bool Attach_0093FA5B(cIGZUnknown *object, uint32_t mode) = 0;   // +0x0C
};

class cIPropertyStore_0093FA5B : public cIGZUnknown
{
public:
	virtual bool SetProperty_0093FA5B(uint32_t id, uint32_t value, bool quiet) = 0;
	virtual uint32_t GetProperty_0093FA5B(uint32_t id) = 0;
	virtual bool Set05_0093FA5B(uint32_t id, uint32_t value) = 0;
	virtual bool Get06_0093FA5B(uint32_t id) = 0;
	virtual bool SetFloatProperty_0093FA5B(uint32_t id, float value, bool quiet) = 0;
	virtual float GetFloatProperty_0093FA5B(uint32_t id) = 0;
};

class cI206077D2_0093FA5B : public cIGZUnknown
{
public:
	virtual bool ResetRefCount_0093FA5B() = 0;
	virtual bool ClearPlayer_0093FA5B() = 0;
	virtual bool Play4_0093FA5B(uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Play3_0093FA5B(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Forward43_0093FA5B() = 0;
	virtual bool Forward41_0093FA5B() = 0;
	virtual bool Forward42_0093FA5B() = 0;
	virtual bool Unknown10() = 0;
	virtual uint32_t Unknown11() = 0;
	virtual uint32_t GetPlayerState_0093FA5B() = 0;
	virtual void SetPlayerState_0093FA5B(uint32_t state) = 0;
	virtual bool Unknown14_0093FA5B() = 0;
	virtual bool PausePlayer_0093FA5B() = 0;
	virtual bool IsPlayerPaused_0093FA5B() = 0;
	virtual bool SetLooping_0093FA5B(uint32_t) = 0;
	virtual bool ClearLooping_0093FA5B() = 0;
	virtual uint32_t IsLooping_0093FA5B() = 0;
	virtual uint32_t GetVolume_0093FA5B() = 0;
	virtual bool SetVolume_0093FA5B(uint32_t volume) = 0;
	virtual bool Unknown22(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Unknown23_0093FA5B() = 0;
	virtual uint32_t GetPitch_0093FA5B() = 0;
	virtual bool SetPitch_0093FA5B(uint32_t pitch) = 0;
	virtual uint32_t GetPan_0093FA5B() = 0;
	virtual bool SetPan_0093FA5B(uint32_t pan) = 0;
	virtual uint32_t GetPlayerPosition_0093FA5B() = 0;
	virtual bool Unknown29(uint32_t) = 0;
	virtual bool Unknown30(uint32_t) = 0;
	virtual uint32_t Unknown31_0093FA5B() = 0;
	virtual void Unknown32_0093FA5B(uint32_t) = 0;
	virtual bool Unknown33_0093FA5B(uint32_t) = 0;
	virtual bool Unknown34_0093FA5B(uint32_t) = 0;
	virtual bool Unknown35_0093FA5B(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Unknown36(uint32_t) = 0;
};

class cI306077D2_0093FA5B : public cIGZUnknown
{
public:
	virtual cI206077D2_0093FA5B *AsPrimary_0093FA5B() = 0;
	virtual void Unknown04_0093FA5B(float *x, float *y, float *z) = 0;
	virtual bool Unknown05_0093FA5B(float x, float y, float z) = 0;
	virtual void Unknown06_0093FA5B(float *x, float *y, float *z) = 0;
	virtual bool Unknown07_0093FA5B(float x, float y, float z) = 0;
	virtual void Unknown08(float *ax, float *ay, float *az, float *bx, float *by, float *bz) = 0;
	virtual bool Unknown09_0093FA5B(float ax, float ay, float az, float bx, float by, float bz) = 0;
	virtual void Unknown10(uint32_t) = 0;
	virtual uint32_t GetValueAB623_0093FA5B(uint32_t) = 0;
	virtual bool SetValueAB623_0093FA5B(float value) = 0;
	virtual uint32_t GetValueA6A614_0093FA5B(uint32_t) = 0;
	virtual bool SetValueA6A614_0093FA5B(float value) = 0;
	virtual bool SetFlagCAA344_0093FA5B(bool flag) = 0;
	virtual bool GetFlagCAA344_0093FA5B() = 0;
};

class cI5B34F0AF_0093FA5B : public cIGZUnknown
{
public:
	virtual void Unknown03_0093FA5B(uint32_t) = 0;
};

class cIAA11A64F_0093FA5B : public cIGZUnknown
{
public:
	virtual void Unknown03_0093FA5B() = 0;
};

class cI09D002D2_0093FA5B : public cIGZUnknown
{
public:
	virtual bool SetObject2C_0093FA5B(cIGZUnknown *object, uint32_t) = 0;
	virtual uint32_t GetObject28Value_0093FA5B() = 0;
};

// (the property map reference the stores list holds; out-of-line copy constructor)
class cPropMapRef_0093FA5B
{
public:
	cPropMapRef_0093FA5B(const cPropMapRef_0093FA5B &o);   // 0x00966956
	~cPropMapRef_0093FA5B()
	{
		if (p)
			p->Release();
	}
	cIPropMap_0093FA5B *operator->() const { return p; }
	operator cIPropMap_0093FA5B *() const { return p; }
	void **AsPPVoid()
	{
		if (p)
		{
			cIPropMap_0093FA5B *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	cIPropMap_0093FA5B *p;
};

// (a source of linked property maps; slot 3 hands one out by a three-part key)
struct cSndMapKey_0093FA5B { uint32_t type, group, instance; };
class cISndMapSource_0093FA5B : public cIGZUnknown
{
public:
	virtual bool GetMap(const cSndMapKey_0093FA5B &key, uint32_t iid, void **out) = 0;   // +0x0C
};

class cClass206077D2_0093FA5B : public cI206077D2_0093FA5B, public cI306077D2_0093FA5B, public cI5B34F0AF_0093FA5B,
	public cIPropertyStore_0093FA5B, public cIAA11A64F_0093FA5B, public cI09D002D2_0093FA5B
{
public:
	cClass206077D2_0093FA5B();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool ResetRefCount_0093FA5B();
	virtual bool ClearPlayer_0093FA5B();
	virtual bool Play4_0093FA5B(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Play3_0093FA5B(uint32_t, uint32_t, uint32_t);
	virtual bool Forward43_0093FA5B();
	virtual bool Forward41_0093FA5B();
	virtual bool Forward42_0093FA5B();
	virtual bool Unknown10();
	virtual uint32_t Unknown11();
	virtual uint32_t GetPlayerState_0093FA5B();
	virtual void SetPlayerState_0093FA5B(uint32_t state);
	virtual bool Unknown14_0093FA5B();
	virtual bool PausePlayer_0093FA5B();
	virtual bool IsPlayerPaused_0093FA5B();
	virtual bool SetLooping_0093FA5B(uint32_t);
	virtual bool ClearLooping_0093FA5B();
	virtual uint32_t IsLooping_0093FA5B();
	virtual uint32_t GetVolume_0093FA5B();
	virtual bool SetVolume_0093FA5B(uint32_t volume);
	virtual bool Unknown22(uint32_t, uint32_t, uint32_t);
	virtual bool Unknown23_0093FA5B();
	virtual uint32_t GetPitch_0093FA5B();
	virtual bool SetPitch_0093FA5B(uint32_t pitch);
	virtual uint32_t GetPan_0093FA5B();
	virtual bool SetPan_0093FA5B(uint32_t pan);
	virtual uint32_t GetPlayerPosition_0093FA5B();
	virtual bool Unknown29(uint32_t);
	virtual bool Unknown30(uint32_t);
	virtual uint32_t Unknown31_0093FA5B();
	virtual void Unknown32_0093FA5B(uint32_t);
	virtual bool Unknown33_0093FA5B(uint32_t);
	virtual bool Unknown34_0093FA5B(uint32_t);
	virtual bool Unknown35_0093FA5B(uint32_t, uint32_t, uint32_t);
	virtual bool Unknown36(uint32_t);

	virtual cI206077D2_0093FA5B *AsPrimary_0093FA5B();
	virtual void Unknown04_0093FA5B(float *x, float *y, float *z);
	virtual bool Unknown05_0093FA5B(float x, float y, float z);
	virtual void Unknown06_0093FA5B(float *x, float *y, float *z);
	virtual bool Unknown07_0093FA5B(float x, float y, float z);
	virtual void Unknown08(float *ax, float *ay, float *az, float *bx, float *by, float *bz);
	virtual bool Unknown09_0093FA5B(float ax, float ay, float az, float bx, float by, float bz);
	virtual void Unknown10(uint32_t);
	virtual uint32_t GetValueAB623_0093FA5B(uint32_t);
	virtual bool SetValueAB623_0093FA5B(float value);
	virtual uint32_t GetValueA6A614_0093FA5B(uint32_t);
	virtual bool SetValueA6A614_0093FA5B(float value);
	virtual bool SetFlagCAA344_0093FA5B(bool flag);
	virtual bool GetFlagCAA344_0093FA5B();

	virtual void Unknown03_0093FA5B(uint32_t);

	virtual bool SetProperty_0093FA5B(uint32_t id, uint32_t value, bool quiet);
	virtual uint32_t GetProperty_0093FA5B(uint32_t id);
	virtual bool Set05_0093FA5B(uint32_t id, uint32_t value);
	virtual bool Get06_0093FA5B(uint32_t id);
	virtual bool SetFloatProperty_0093FA5B(uint32_t id, float value, bool quiet);
	virtual float GetFloatProperty_0093FA5B(uint32_t id);

	virtual void Unknown03_0093FA5B();

	virtual bool SetObject2C_0093FA5B(cIGZUnknown *object, uint32_t);
	virtual uint32_t GetObject28Value_0093FA5B();

	bool NotifyChanged(uint32_t id);   // 0x0093FA5B (returns bool here)
	bool Prepare_0093FA5B();                    // 0x0093F687
	bool CreatePlayer_0093FA5B();               // 0x0093F304

	// introduced here (primary slots 37-53)
	virtual ~cClass206077D2_0093FA5B();
	virtual bool Unknown38_0093FA5B();
	virtual bool Unknown39_0093FA5B();
	virtual bool Run();
	virtual bool Forward42b_0093FA5B();
	virtual bool StopPlayer_0093FA5B();
	virtual bool IsPlayerDone_0093FA5B();
	virtual bool Unknown44_0093FA5B();
	virtual bool Unknown45_0093FA5B();
	virtual bool Unknown46_0093FA5B();
	virtual void SetPlayerRate_0093FA5B(float rate);
	virtual void SetPlayerMode_0093FA5B(uint32_t mode);
	virtual bool SetEffectA_0093FA5B(float value);
	virtual bool SetEffectB_0093FA5B(float value);
	virtual bool SetEffectC_0093FA5B(uint32_t value);
	virtual bool SetEffectD_0093FA5B(uint32_t value);
	virtual bool SetEffectE_0093FA5B(float value);

protected:
	int32_t refCount;                                   // +0x18
	uint32_t value1C;                                   // +0x1C
	bool flag20;                                        // +0x20
	cRZAutoRefCount<cISndPlayer_0093FA5B> player;                // +0x24
	cRZAutoRefCount<cISndObject28_0093FA5B> object28;            // +0x28
	cRZAutoRefCountL_0093FA5B<cIGZUnknown> object2C;              // +0x2C
	cRZAutoRefCount<cIGZUnknown> object30;              // +0x30
	std::list<cPropMapRef_0093FA5B> stores;      // +0x34
};


#pragma code_seg(".text$0093FA5B")
bool cClass206077D2_0093FA5B::NotifyChanged(uint32_t id)
{
	switch ((int32_t)id)
	{
	case 0xff86fe79:
		return SetEffectE_0093FA5B(GetFloatProperty_0093FA5B(id));
	case 0xff4c97be:
		{
			cPropMapRef_0093FA5B ref(stores.front());
			stores.clear();
			stores.push_back(ref);
			cSndUint32Value_0093FA5B value;
			uint32_t key = 0xff4c97be;
			while (ref->Find(key, value))
			{
				if (value.value == 0)
					break;
				cISndMapSource_0093FA5B *source = (cISndMapSource_0093FA5B *)(cIGZUnknown *)object30;
				cSndMapKey_0093FA5B mapKey;
				mapKey.type = 0xebfee345;
				mapKey.group = 0xfc45caf7;
				mapKey.instance = value.value;
				source->GetMap(mapKey, 0xebb10cdd, ref.AsPPVoid());
				if (!ref)
					break;
				stores.push_back(ref);
				key = 0xff4c97be;
			}
		}
	case 0xff444c9a:
	case 0xff3ec880:
	case 0xff469820:
	case 0xff4a01d6:
	case 0xff53dbf3:
	case 0xff90aac8:
	case 0xffc20061:
	case 0xffcc4d2d:
	case 0xffce9997:
		return Unknown45_0093FA5B();
	case 0xff0150f2:
		SetPlayerRate_0093FA5B(GetFloatProperty_0093FA5B(id));
		break;
	case 0xff099db2:
	case 0xff3071b9:
		Unknown44_0093FA5B();
		break;
	case 0xff0ad592:
		if (!IsPlayerDone_0093FA5B())
			SetProperty_0093FA5B(id, 0, false);
		break;
	case 0xff734343:
		return SetEffectA_0093FA5B(GetFloatProperty_0093FA5B(id));
	case 0xffa42951:
		return SetEffectD_0093FA5B(GetProperty_0093FA5B(id));
	case 0xffa6a614:
	case 0xffaab623:
		Unknown45_0093FA5B();
		break;
	case 0xffaec905:
		GetProperty_0093FA5B(id);
		SetObject2C_0093FA5B(0, 2);
		break;
	case 0xffb36659:
		if (player)
		{
			if (GetProperty_0093FA5B(id))
				player->Enable(1);
			else
				player->Disable();
		}
		break;
	case 0xffbdb196:
		return SetEffectC_0093FA5B(GetProperty_0093FA5B(id));
	case 0xffd3d39b:
		return SetEffectB_0093FA5B(GetFloatProperty_0093FA5B(id));
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
