//@@block 00459F30
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4City_00a87590_VT {        // vtable 00a87590, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4City_00a875f4_VT {        // vtable 00a875f4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4City_00a87620_VT {        // vtable 00a87620, 110 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x14
    virtual int SetCitySerialNumber(int);   // +0x18
    virtual int GetNewOccupantSerialNumber();   // +0x1c
    virtual int GetOriginalLanguageAndCountry(int, int);   // +0x20
    virtual int GetLastLanguageAndCountry(int, int);   // +0x24
    virtual int GetCitySaveFilePath();   // +0x28
    virtual int SetCitySaveFilePath();   // +0x2c
    virtual int GetCityName(int);   // +0x30
    virtual int SetCityName(int);   // +0x34
    virtual int GetCityNameChanged();   // +0x38
    virtual int SetCityNameChanged(int);   // +0x3c
    virtual int GetMayorName(int);   // +0x40
    virtual int SetMayorName(int);   // +0x44
    virtual int GetCityDescription(int);   // +0x48
    virtual int SetCityDescription(int);   // +0x4c
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x50
    virtual int SetBirthDate(int);   // +0x54
    virtual int GetEstablished();   // +0x58
    virtual int SetEstablished(int);   // +0x5c
    virtual int GetEngine();   // +0x60
    virtual int SetDifficultyLevel(int);   // +0x64
    virtual int GetWorldPosition(int, int);   // +0x68
    virtual int SetWorldPosition(int, int);   // +0x6c
    virtual int GetWorldBaseElevation();   // +0x70
    virtual int SetWorldBaseElevation(int);   // +0x74
    virtual int GetWorldHemisphere();   // +0x78
    virtual int GetDemolitionUtility();   // +0x7c
    virtual int GetWaterExported();   // +0x80
    virtual int GetLotManager();   // +0x84
    virtual int GetOccupantManager();   // +0x88
    virtual int GetPropManager();   // +0x8c
    virtual int GetZoneManager();   // +0x90
    virtual int GetHitTestResultData();   // +0x94
    virtual int GetNetworkManager();   // +0x98
    virtual int GetDispatchManager();   // +0x9c
    virtual int GetTrafficNetwork();   // +0xa0
    virtual int GetPropDeveloper();   // +0xa4
    virtual int GetNetworkLotManager();   // +0xa8
    virtual int GetVehicleManager();   // +0xac
    virtual int GetPedestrianManager();   // +0xb0
    virtual int GetAircraftManager();   // +0xb4
    virtual int GetWatercraftManager();   // +0xb8
    virtual int GetAutomataControllerManager();   // +0xbc
    virtual int GetAutomataScriptSystem();   // +0xc0
    virtual int GetCitySituationManager();   // +0xc4
    virtual int GetSimulator();   // +0xc8
    virtual int GetAuraSimulator();   // +0xcc
    virtual int GetBudgetSimulator();   // +0xd0
    virtual int GetBuildingDevelopmentSimulator();   // +0xd4
    virtual int GetCommercialSimulator();   // +0xd8
    virtual int GetCrimeSimulator();   // +0xdc
    virtual int GetDemandSimulator();   // +0xe0
    virtual int GetNumPipes();   // +0xe4
    virtual int GetNumDistressedPipes();   // +0xe8
    virtual int GetFloraSimulator();   // +0xec
    virtual int GetProjectionType();   // +0xf0
    virtual int GetLandValueSimulator();   // +0xf4
    virtual int GetNeighborsSimulator();   // +0xf8
    virtual int GetNumWateredBuildings();   // +0xfc
    virtual int GetPlumbingSimulator();   // +0x100
    virtual int GetPoliceSimulator();   // +0x104
    virtual int GetPollutionSimulator();   // +0x108
    virtual int GetPowerSimulator();   // +0x10c
    virtual int GetResidentialSimulator();   // +0x110
    virtual int GetTrafficSimulator();   // +0x114
    virtual int GetWeatherSimulator();   // +0x118
    virtual int GetMySimAgentSimulator();   // +0x11c
    virtual int GetDisasterLayer();   // +0x120
    virtual int GetCivicBuildingSimulator();   // +0x124
    virtual int GetParkManager();   // +0x128
    virtual int GetZoneDeveloper();   // +0x12c
    virtual int GetSeaportDeveloper();   // +0x130
    virtual int GetAirportDeveloper();   // +0x134
    virtual int GetLandfillDeveloper();   // +0x138
    virtual int GetTotalGarbageUncollected();   // +0x13c
    virtual int GetTractDeveloper();   // +0x140
    virtual int GetAdvisorSystem();   // +0x144
    virtual int GetTutorialSystem();   // +0x148
    virtual int GetSurfaceWater();   // +0x14c
    virtual int GetTerrain();   // +0x150
    virtual int GetLayerId();   // +0x154
    virtual int Get24HourClock();   // +0x158
    virtual int GetCitySizeType();   // +0x15c
    virtual int SetSize(int, int);   // +0x160
    virtual int SizeX();   // +0x164
    virtual int SizeZ();   // +0x168
    virtual int CellWidthX();   // +0x16c
    virtual int CellWidthZ();   // +0x170
    virtual int GetLightingManager();   // +0x174
    virtual int GetDrawContext();   // +0x178
    virtual int PositionToCell(int, int, int, int);   // +0x17c
    virtual int CellCornerToPosition(int, int, int, int);   // +0x180
    virtual int CellCenterToPosition(int, int, int, int);   // +0x184
    virtual int LocationIsInBounds(int, int);   // +0x188
    virtual int CellIsInBounds(int, int);   // +0x18c
    virtual int CellCornerIsInBounds(int, int);   // +0x190
    virtual int ToggleSimulationMode();   // +0x194
    virtual int IsInCityTimeSimulationMode();   // +0x198
    virtual int EnableSave();   // +0x19c
    virtual int DisableSave();   // +0x1a0
    virtual int IsSaveDisabled();   // +0x1a4
    virtual int UIIncreaseLockCount();   // +0x1a8
    virtual int UIDecreaseLockCount();   // +0x1ac
    virtual int UIGetLockCount();   // +0x1b0
    virtual int SaveObliterated(int);   // +0x1b4
};
struct cIGZMessageTarget2_VT {        // interface, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
// near misses for cSC4City (see w26_city1.cpp for the class)
#include <algorithm>
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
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
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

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
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


class cIGZMessage2;
class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);                 // +0x14
	virtual bool OpEq(const cRZMessage2Standard &other) const;
	virtual bool OpLess(const cRZMessage2Standard &other) const;
	virtual bool GetHasData1() const;
	virtual uint32_t GetData1() const;
	virtual void *GetVoid1() const;
	virtual void SetData1(uint32_t data);                // +0x2C
	virtual void SetVoid1(void *data);
	virtual bool GetHasData2() const;
	virtual uint32_t GetData2() const;
	virtual void *GetVoid2() const;
	virtual void SetData2(uint32_t data);                // +0x40
	virtual void SetVoid2(void *data);
	virtual bool GetHasData3() const;
	virtual uint32_t GetData3() const;
	virtual void *GetVoid3() const;
	virtual void SetData3(uint32_t data);                // +0x54
	virtual void SetVoid3(void *data);
	virtual bool GetHasData4() const;
	virtual uint32_t GetData4() const;
	virtual void *GetVoid4() const;
	virtual void SetData4(uint32_t data);
	virtual void SetVoid4(void *data);
	virtual bool GetHasString() const;
	virtual bool GetString(uint32_t iid, void **outPtr);
	virtual void SetString(cIGZString *str);
	virtual bool GetHasIGZUnknown() const;
	virtual cIGZUnknown *GetIGZUnknown();
	virtual void SetIGZUnknown(cIGZUnknown *unknown);    // +0x84
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard *msg) = 0;
	virtual bool MessagePost(cRZMessage2Standard *msg, bool pushFront) = 0;
	virtual bool AddNotification(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget(cRZMessage2Standard *msg, cIGZUnknown *target) = 0;
};
extern cIGZMessageServer2 *gMessageServer;   // 0x00B43CCC
// the first message server (0xB43CC8): slots 9 and 10 used by the pumps
class cIGZMessageServer1 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8();
	virtual void Process(int arg);   // +0x24
	virtual int HasMessages();      // +0x28
};
extern cIGZMessageServer1 *gMessageServer1;   // 0x00B43CC8

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(class cIGZSystemService *s) = 0;
	virtual bool RemoveSystemService(class cIGZSystemService *s) = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppService) = 0;
};
cIGZFramework *RZGetFramework();  // 0x008793EC

class cRZTimer
{
public:
	cRZTimer(int mode);
	~cRZTimer();
	void Restart();
	uint32_t GetElapsedTime();
	void Sub(uint32_t a, uint32_t b);   // 0x0089045A (name unknown)
	void Stop();    // 0x008905F0
	void Reset();   // 0x0088FF0A
private:
	uint32_t data[6];
};
class cSpinTimer : public cRZTimer
{
public:
	cSpinTimer(int mode);   // 0x0088FEDF
	~cSpinTimer();          // 0x00A6D837
	void Start();           // 0x0089058F
};
class cRZThread { public: static void SleepCurrentThread(uint32_t microseconds); };

// service pointer (game-code copy; its destructor is out of line)
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame()
	{
		srv = 0;
		if (cIGZFramework *fw = RZGetFramework())
			fw->GetSystemService(srvid, iid, (void **)&srv);
	}
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};
typedef cRZSysServPtrGame<cIGZMessageServer2, 0x652294C7, 0x04FA845B> cMessageServer2Ptr;
class cGlobalCA8 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39(); virtual void S40(); virtual void S41(); virtual void S42();  virtual void Slot43(); };
extern cGlobalCA8 *gGlobalCA8;   // 0x00B43CA8
class cIGZIStream;
class cIGZOStream;

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();

class cIGZOStream : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8(int8_t value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;
	virtual bool SetSint16(int16_t value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;
	virtual bool SetSint32(int32_t value) = 0;
	virtual bool SetUint32(uint32_t value) = 0;
	virtual bool SetSint64(int64_t value) = 0;
	virtual bool SetUint64(uint64_t value) = 0;
	virtual bool SetFloat32(float value) = 0;
	virtual bool SetFloat64(double value) = 0;
	virtual bool SetRZCharStr(const char *str) = 0;
	virtual bool SetGZStr(const cIGZString &str) = 0;
	virtual bool SetGZSerializable(const cIGZUnknown &data) = 0;
	virtual bool SetVoid(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8(int8_t &v) = 0;
	virtual bool GetUint8(uint8_t &v) = 0;
	virtual bool GetSint16(int16_t &v) = 0;
	virtual bool GetUint16(uint16_t &v) = 0;
	virtual bool GetSint32(int32_t &v) = 0;
	virtual bool GetUint32(uint32_t &v) = 0;
	virtual bool GetSint64(int64_t &v) = 0;
	virtual bool GetUint64(uint64_t &v) = 0;
	virtual bool GetFloat32(float &v) = 0;
	virtual bool GetFloat64(double &v) = 0;
	virtual bool GetRZCharStr(char *p, uint32_t max) = 0;
	virtual bool GetGZStr(cIGZString &s) = 0;
	virtual bool GetGZSerializable(cIGZUnknown &s) = 0;
	virtual bool GetVoid(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream &out) = 0;
	virtual bool Read(cIGZIStream &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

struct RetainedRecordData { uint32_t type, group, instance; std::vector<char> data; };
extern float gCellsPerUnit;
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2 *msg) = 0; };
class cGZPersistResource   // framework base (+0xC, vtable 0xA87590); 0x14 bytes
{
public:
	cGZPersistResource();   // 0x005FF100
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void S3();
	virtual void S4();
	virtual void S5();
	virtual void S6();
	virtual void S7();
	virtual void S8();
	virtual void S9();
	virtual void S10();
	virtual void S11();
	virtual void S12();
	virtual void S13();
	virtual void S14();
	virtual void S15();
	virtual void S16();
	virtual void S17();
	virtual void S18();
	virtual void S19();
	virtual void S20();
	virtual void S21();
	virtual ~cGZPersistResource();
	virtual bool Write(cIGZOStream &s);
	virtual bool Read(cIGZIStream &s);
	uint32_t pad[4];
};

class cISC4City : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetCitySerialNumber() const = 0;
	virtual void SetCitySerialNumber(uint32_t dwSerial) = 0;
	virtual uint32_t GetNewOccupantSerialNumber() = 0;
	virtual bool GetOriginalLanguageAndCountry(uint32_t& dwLanguage, uint32_t& dwCountry) const = 0;
	virtual bool GetLastLanguageAndCountry(uint32_t& dwLanguage, uint32_t& dwCountry) = 0;
	virtual void GetCitySaveFilePath(cIGZString& szPath) const = 0;
	virtual void SetCitySaveFilePath(const cIGZString & szPath) = 0;
	virtual void GetCityName(cIGZString& szName) const = 0;
	virtual void SetCityName(const cIGZString & szName) = 0;
	virtual bool GetCityNameChanged() const = 0;
	virtual void SetCityNameChanged(bool bToggle) = 0;
	virtual void GetMayorName(cIGZString& szName) const = 0;
	virtual void SetMayorName(const cIGZString & szName) = 0;
	virtual void GetCityDescription(cIGZString& szDescription) const = 0;
	virtual void SetCityDescription(const cIGZString & szDescription) = 0;
	virtual uint32_t GetBirthDate() const = 0;
	virtual void SetBirthDate(uint32_t dwDate) = 0;
	virtual bool GetEstablished() const = 0;
	virtual void SetEstablished(bool bEstablished) = 0;
	virtual int GetDifficultyLevel() const = 0;
	virtual void SetDifficultyLevel(int dwLevel) = 0;
	virtual void GetWorldPosition(float& fLongitude, float& fLatitude) = 0;
	virtual void SetWorldPosition(float fLongitude, float fLatitude) = 0;
	virtual float GetWorldBaseElevation() = 0;
	virtual void SetWorldBaseElevation(float fElevation) = 0;
	virtual int GetWorldHemisphere() = 0;
	virtual void * GetDemolitionUtility() const = 0;
	virtual void * GetHistoryWarehouse() const = 0;
	virtual void * GetLotManager() const = 0;
	virtual void * GetOccupantManager() const = 0;
	virtual void * GetPropManager() const = 0;
	virtual void * GetZoneManager() const = 0;
	virtual void * GetLotConfigurationManager() const = 0;
	virtual void * GetNetworkManager() const = 0;
	virtual void * GetDispatchManager() const = 0;
	virtual void * GetTrafficNetwork() const = 0;
	virtual void * GetPropDeveloper() const = 0;
	virtual void * GetNetworkLotManager() const = 0;
	virtual void * GetVehicleManager() const = 0;
	virtual void * GetPedestrianManager() const = 0;
	virtual void * GetAircraftManager() const = 0;
	virtual void * GetWatercraftManager() const = 0;
	virtual void * GetAutomataControllerManager() const = 0;
	virtual void * GetAutomataScriptSystem() const = 0;
	virtual void * GetCitySituationManager() const = 0;
	virtual void * GetSimulator() const = 0;
	virtual void * GetAuraSimulator() const = 0;
	virtual void * GetBudgetSimulator() const = 0;
	virtual void * GetBuildingDevelopmentSimulator() const = 0;
	virtual void * GetCommercialSimulator() const = 0;
	virtual void * GetCrimeSimulator() const = 0;
	virtual void * GetDemandSimulator() const = 0;
	virtual void * GetFireProtectionSimulator() const = 0;
	virtual void * GetFlammabilitySimulator() const = 0;
	virtual void * GetFloraSimulator() const = 0;
	virtual void * GetIndustrialSimulator() const = 0;
	virtual void * GetLandValueSimulator() const = 0;
	virtual void * GetNeighborsSimulator() const = 0;
	virtual void * GetOrdinanceSimulator() const = 0;
	virtual void * GetPlumbingSimulator() const = 0;
	virtual void * GetPoliceSimulator() const = 0;
	virtual void * GetPollutionSimulator() const = 0;
	virtual void * GetPowerSimulator() const = 0;
	virtual void * GetResidentialSimulator() const = 0;
	virtual void * GetTrafficSimulator() const = 0;
	virtual void * GetWeatherSimulator() const = 0;
	virtual void * GetMySimAgentSimulator() const = 0;
	virtual void * GetDisasterLayer() const = 0;
	virtual void * GetCivicBuildingSimulator() const = 0;
	virtual void * GetParkManager() const = 0;
	virtual void * GetZoneDeveloper() const = 0;
	virtual void * GetSeaportDeveloper() const = 0;
	virtual void * GetAirportDeveloper() const = 0;
	virtual void * GetLandfillDeveloper() const = 0;
	virtual void * GetLotDeveloper() const = 0;
	virtual void * GetTractDeveloper() const = 0;
	virtual void * GetAdvisorSystem() const = 0;
	virtual void * GetTutorialSystem() const = 0;
	virtual void * GetSurfaceWater() const = 0;
	virtual void * GetTerrain() const = 0;
	virtual void * GetEffectsManager() const = 0;
	virtual void * Get24HourClock() const = 0;
	virtual int GetCitySizeType() const = 0;
	virtual bool SetSize(float fX, float fZ) = 0;
	virtual float SizeX() const = 0;
	virtual float SizeZ() const = 0;
	virtual float CellWidthX() const = 0;
	virtual float CellWidthZ() const = 0;
	virtual uint32_t CellCountX() const = 0;
	virtual uint32_t CellCountZ() const = 0;
	virtual void PositionToCell(float fX, float fZ, int& cX, int& cZ) const = 0;
	virtual void CellCornerToPosition(int cX, int cZ, float& fX, float& fZ) const = 0;
	virtual void CellCenterToPosition(int cX, int cZ, float& fX, float& fZ) const = 0;
	virtual int LocationIsInBounds(float fX, float fZ) const = 0;
	virtual int CellIsInBounds(int cX, int cZ) const = 0;
	virtual int CellCornerIsInBounds(int cX, int cZ) const = 0;
	virtual void ToggleSimulationMode() = 0;
	virtual bool IsInCityTimeSimulationMode() = 0;
	virtual void EnableSave() = 0;
	virtual void DisableSave() = 0;
	virtual bool IsSaveDisabled() = 0;
	virtual void UIIncreaseLockCount() = 0;
	virtual void UIDecreaseLockCount() = 0;
	virtual int32_t UIGetLockCount() = 0;
	virtual bool SaveObliterated(void * pSegment) = 0;
};


#define AT(T, off) (*(T *)((char *)this + (off)))
extern const float gFloatMin;   // 0xA81054
extern float gCellsPerUnit;     // 0xB07F28 (name inferred)

class cSC4City : public cISC4City, public cIGZMessageTarget2, public cIGZSerializable, public cGZPersistResource
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t GetGZCLSID();
	virtual bool Write(cIGZOStream &s);
	virtual bool Read(cIGZIStream &s);
	virtual bool DoMessage(cIGZMessage2 *msg);
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetCitySerialNumber() const;
	virtual void SetCitySerialNumber(uint32_t dwSerial);
	virtual uint32_t GetNewOccupantSerialNumber();
	virtual bool GetOriginalLanguageAndCountry(uint32_t& dwLanguage, uint32_t& dwCountry) const;
	virtual bool GetLastLanguageAndCountry(uint32_t& dwLanguage, uint32_t& dwCountry);
	virtual void GetCitySaveFilePath(cIGZString& szPath) const;
	virtual void SetCitySaveFilePath(const cIGZString & szPath);
	virtual void GetCityName(cIGZString& szName) const;
	virtual void SetCityName(const cIGZString & szName);
	virtual bool GetCityNameChanged() const;
	virtual void SetCityNameChanged(bool bToggle);
	virtual void GetMayorName(cIGZString& szName) const;
	virtual void SetMayorName(const cIGZString & szName);
	virtual void GetCityDescription(cIGZString& szDescription) const;
	virtual void SetCityDescription(const cIGZString & szDescription);
	virtual uint32_t GetBirthDate() const;
	virtual void SetBirthDate(uint32_t dwDate);
	virtual bool GetEstablished() const;
	virtual void SetEstablished(bool bEstablished);
	virtual int GetDifficultyLevel() const;
	virtual void SetDifficultyLevel(int dwLevel);
	virtual void GetWorldPosition(float& fLongitude, float& fLatitude);
	virtual void SetWorldPosition(float fLongitude, float fLatitude);
	virtual float GetWorldBaseElevation();
	virtual void SetWorldBaseElevation(float fElevation);
	virtual int GetWorldHemisphere();
	virtual void * GetDemolitionUtility() const;
	virtual void * GetHistoryWarehouse() const;
	virtual void * GetLotManager() const;
	virtual void * GetOccupantManager() const;
	virtual void * GetPropManager() const;
	virtual void * GetZoneManager() const;
	virtual void * GetLotConfigurationManager() const;
	virtual void * GetNetworkManager() const;
	virtual void * GetDispatchManager() const;
	virtual void * GetTrafficNetwork() const;
	virtual void * GetPropDeveloper() const;
	virtual void * GetNetworkLotManager() const;
	virtual void * GetVehicleManager() const;
	virtual void * GetPedestrianManager() const;
	virtual void * GetAircraftManager() const;
	virtual void * GetWatercraftManager() const;
	virtual void * GetAutomataControllerManager() const;
	virtual void * GetAutomataScriptSystem() const;
	virtual void * GetCitySituationManager() const;
	virtual void * GetSimulator() const;
	virtual void * GetAuraSimulator() const;
	virtual void * GetBudgetSimulator() const;
	virtual void * GetBuildingDevelopmentSimulator() const;
	virtual void * GetCommercialSimulator() const;
	virtual void * GetCrimeSimulator() const;
	virtual void * GetDemandSimulator() const;
	virtual void * GetFireProtectionSimulator() const;
	virtual void * GetFlammabilitySimulator() const;
	virtual void * GetFloraSimulator() const;
	virtual void * GetIndustrialSimulator() const;
	virtual void * GetLandValueSimulator() const;
	virtual void * GetNeighborsSimulator() const;
	virtual void * GetOrdinanceSimulator() const;
	virtual void * GetPlumbingSimulator() const;
	virtual void * GetPoliceSimulator() const;
	virtual void * GetPollutionSimulator() const;
	virtual void * GetPowerSimulator() const;
	virtual void * GetResidentialSimulator() const;
	virtual void * GetTrafficSimulator() const;
	virtual void * GetWeatherSimulator() const;
	virtual void * GetMySimAgentSimulator() const;
	virtual void * GetDisasterLayer() const;
	virtual void * GetCivicBuildingSimulator() const;
	virtual void * GetParkManager() const;
	virtual void * GetZoneDeveloper() const;
	virtual void * GetSeaportDeveloper() const;
	virtual void * GetAirportDeveloper() const;
	virtual void * GetLandfillDeveloper() const;
	virtual void * GetLotDeveloper() const;
	virtual void * GetTractDeveloper() const;
	virtual void * GetAdvisorSystem() const;
	virtual void * GetTutorialSystem() const;
	virtual void * GetSurfaceWater() const;
	virtual void * GetTerrain() const;
	virtual void * GetEffectsManager() const;
	virtual void * Get24HourClock() const;
	virtual int GetCitySizeType() const;
	virtual bool SetSize(float fX, float fZ);
	virtual float SizeX() const;
	virtual float SizeZ() const;
	virtual float CellWidthX() const;
	virtual float CellWidthZ() const;
	virtual uint32_t CellCountX() const;
	virtual uint32_t CellCountZ() const;
	virtual void PositionToCell(float fX, float fZ, int& cX, int& cZ) const;
	virtual void CellCornerToPosition(int cX, int cZ, float& fX, float& fZ) const;
	virtual void CellCenterToPosition(int cX, int cZ, float& fX, float& fZ) const;
	virtual int LocationIsInBounds(float fX, float fZ) const;
	virtual int CellIsInBounds(int cX, int cZ) const;
	virtual int CellCornerIsInBounds(int cX, int cZ) const;
	virtual void ToggleSimulationMode();
	virtual bool IsInCityTimeSimulationMode();
	virtual void EnableSave();
	virtual void DisableSave();
	virtual bool IsSaveDisabled();
	virtual void UIIncreaseLockCount();
	virtual void UIDecreaseLockCount();
	virtual int32_t UIGetLockCount();
	virtual bool SaveObliterated(void * pSegment);
	// members (offsets from the object start)
	uint32_t mRefCount;          // +0x20
	bool m24;                    // +0x24
	bool mEstablished;           // +0x25
	int32_t m28;                 // +0x28
	bool m2C;                    // +0x2C
	bool mCityNameChanged;       // +0x2D
	uint32_t m30, m34, m38, m3C, m40, m44, m48;
	cRZString mSaveFilePath;     // +0x4C
	cRZString mStr60;            // +0x60
	cRZString mCityName;         // +0x74
	cRZString mStr88;            // +0x88
	cRZString mMayorName;        // +0x9C
	cRZString mStrB0;            // +0xB0
	cRZString mDescription;      // +0xC4
	cRZString mStrD8;            // +0xD8
	float mLongitude, mLatitude, mElevation;   // +0xEC
	uint32_t mSaveDisabled, mUILock;           // +0xF8
	float mSizeX, mSizeZ, mCellWidthX, mCellWidthZ, m110, m114;   // +0x100
	int32_t mCellCountX, mCellCountZ;          // +0x118
	uint32_t p120, p124, p128, p12C, p130, p134, p138, p13C, p140, p144, p148, p14C, p150, p154, p158, p15C, p160, p164, p168, p16C, p170, p174, p178, p17C, p180, p184, p188, p18C, p190, p194, p198, p19C, p1A0, p1A4, p1A8, p1AC, p1B0, p1B4, p1B8, p1BC, p1C0, p1C4, p1C8, p1CC, p1D0, p1D4, p1D8, p1DC, p1E0, p1E4, p1E8, p1EC, p1F0, p1F4, p1F8, p1FC, p200;   // +0x120..+0x200
	bool m204;
	std::list<RetainedRecordData> mRecords;   // +0x208
	cSC4City();
	virtual ~cSC4City();
	bool WriteRetainedRecords(class cISegWrite *seg);
};
uint32_t FUN_005DBD40();
void __cdecl FUN_00601C10(cSC4City *city);
void __cdecl FUN_00602100(cSC4City *city);
class cIService913D7A : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6();
	virtual uint32_t GetValue1();   // +0x1C
	virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27();
	virtual uint32_t GetValue2();   // +0x70
};
cIService913D7A *RZGetService913D7A();   // 0x00913D7A
#pragma code_seg(".text$00459F30")
cSC4City::cSC4City()
	: mRefCount(0), m24(false), mEstablished(false), m28(0), m2C(false), mCityNameChanged(false),
	  m30(0), m34(0), m38(0), m3C(0), m40(0), m44(0), m48(0),
	  mLongitude(122.06f), mLatitude(37.91f), mElevation(46.0f), mSaveDisabled(0), mUILock(0),
	  mSizeX(0), mSizeZ(0), mCellWidthX(16.0f), mCellWidthZ(mCellWidthX), m110(gCellsPerUnit), m114(m110),
	  mCellCountX(0), mCellCountZ(0), p120(0), p124(0), p128(0), p12C(0), p130(0), p134(0), p138(0), p13C(0), p140(0), p144(0), p148(0), p14C(0), p150(0), p154(0), p158(0), p15C(0), p160(0), p164(0), p168(0), p16C(0), p170(0), p174(0), p178(0), p17C(0), p180(0), p184(0), p188(0), p18C(0), p190(0), p194(0), p198(0), p19C(0), p1A0(0), p1A4(0), p1A8(0), p1AC(0), p1B0(0), p1B4(0), p1B8(0), p1BC(0), p1C0(0), p1C4(0), p1C8(0), p1CC(0), p1D0(0), p1D4(0), p1D8(0), p1DC(0), p1E0(0), p1E4(0), p1E8(0), p1EC(0), p1F0(0), p1F4(0), p1F8(0), p1FC(0), p200(0), m204(true)
{
	m30 = FUN_005DBD40();
	m38 = RZGetService913D7A()->GetValue1();
	m3C = RZGetService913D7A()->GetValue2();
	m40 = m38;
	m44 = m3C;
	FUN_00601C10(this);
}

#pragma code_seg(".text$004593B0")
bool cSC4City::SetSize(float fX, float fZ)
{
	if (!AT(bool, 0x24))
	{
		AT(float, 0x100) = fX;
		AT(float, 0x104) = fZ;
		AT(int, 0x118) = (int)(gCellsPerUnit * fX);
		AT(int, 0x11C) = (int)(gCellsPerUnit * fZ);
		return true;
	}
	return false;
}


inline int CellFloor(float v)
{
	float t = (v - 0.5f) + 12582912.0f;
	int i = (int)(*(uint32_t *)&t) + (int)0xB4C00000;
	int j = i + 1;
	if (v == (float)j)
		i = j;
	return i;
}

#pragma code_seg(".text$004599E0")
void cSC4City::PositionToCell(float fX, float fZ, int &cX, int &cZ) const
{
	cX = CellFloor(gCellsPerUnit * fX);
	cZ = CellFloor(gCellsPerUnit * fZ);
}
class cISegWrite : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28();  virtual void Slot29(const void *key, const void *data, uint32_t size); };

#pragma code_seg(".text$00459E40")
bool cSC4City::WriteRetainedRecords(cISegWrite *seg)
{
	std::list<RetainedRecordData>::iterator end = mRecords.end();
	for (std::list<RetainedRecordData>::iterator it = mRecords.begin(); it != end; ++it)
	{
		const char *data = it->data.begin();
		seg->Slot29(&*it, data, it->data.end() - data);
	}
	return false;
}
#pragma code_seg()





