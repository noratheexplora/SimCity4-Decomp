//@@block 00459F30
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4City_00a87590_VT_00459E40 {        // vtable 00a87590, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00459E40(int, int);   // +0x0
    virtual int slot1_00459E40();   // +0x4
    virtual int slot2_00459E40();   // +0x8
    virtual int slot3_00459E40(int);   // +0xc
    virtual int GetPropertyList_00459E40(int);   // +0x10
    virtual int GetProperty_00459E40(int, int, int);   // +0x14
    virtual int GetProperty_6_00459E40(int, int, int);   // +0x18
    virtual int GetProperty_7_00459E40(int, int);   // +0x1c
    virtual int GetProperty_8_00459E40(int, int);   // +0x20
    virtual int GetProperty_9_00459E40(int);   // +0x24
    virtual int AddProperty_00459E40(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00459E40(int, int, int);   // +0x2c
    virtual int AddProperty_12_00459E40(int, int, int);   // +0x30
    virtual int AddProperty_13_00459E40(int, int, int);   // +0x34
    virtual int AddProperty_14_00459E40(int, int, int);   // +0x38
    virtual int AddProperty_15_00459E40(int, int);   // +0x3c
    virtual int CopyAddProperty_00459E40(int, int);   // +0x40
    virtual int RemoveProperty_00459E40(int, int);   // +0x44
    virtual int RemoveAllProperties_00459E40(int);   // +0x48
    virtual int EnumProperties_00459E40(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00459E40(int, int);   // +0x50
    virtual int CompactProperties_00459E40();   // +0x54
    virtual int slot22_00459E40(int);   // +0x58
    virtual int slot23_00459E40(int);   // +0x5c
    virtual int slot24_00459E40(int);   // +0x60
};
struct cSC4City_00a875f4_VT_00459E40 {        // vtable 00a875f4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00459E40(int, int);   // +0x0
    virtual int slot1_00459E40();   // +0x4
    virtual int slot2_00459E40();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4City_00a87620_VT_00459E40 {        // vtable 00a87620, 110 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00459E40();   // +0x14
    virtual int SetCitySerialNumber_00459E40(int);   // +0x18
    virtual int GetNewOccupantSerialNumber_00459E40();   // +0x1c
    virtual int GetOriginalLanguageAndCountry_00459E40(int, int);   // +0x20
    virtual int GetLastLanguageAndCountry_00459E40(int, int);   // +0x24
    virtual int GetCitySaveFilePath_00459E40();   // +0x28
    virtual int SetCitySaveFilePath_00459E40();   // +0x2c
    virtual int GetCityName_00459E40(int);   // +0x30
    virtual int SetCityName_00459E40(int);   // +0x34
    virtual int GetCityNameChanged_00459E40();   // +0x38
    virtual int SetCityNameChanged_00459E40(int);   // +0x3c
    virtual int GetMayorName_00459E40(int);   // +0x40
    virtual int SetMayorName_00459E40(int);   // +0x44
    virtual int GetCityDescription_00459E40(int);   // +0x48
    virtual int SetCityDescription_00459E40(int);   // +0x4c
    virtual int GetCongestionMap__folded_getter__ecx_48h___00459E40();   // +0x50
    virtual int SetBirthDate_00459E40(int);   // +0x54
    virtual int GetEstablished_00459E40();   // +0x58
    virtual int SetEstablished_00459E40(int);   // +0x5c
    virtual int GetEngine_00459E40();   // +0x60
    virtual int SetDifficultyLevel_00459E40(int);   // +0x64
    virtual int GetWorldPosition_00459E40(int, int);   // +0x68
    virtual int SetWorldPosition_00459E40(int, int);   // +0x6c
    virtual int GetWorldBaseElevation_00459E40();   // +0x70
    virtual int SetWorldBaseElevation_00459E40(int);   // +0x74
    virtual int GetWorldHemisphere_00459E40();   // +0x78
    virtual int GetDemolitionUtility_00459E40();   // +0x7c
    virtual int GetWaterExported_00459E40();   // +0x80
    virtual int GetLotManager_00459E40();   // +0x84
    virtual int GetOccupantManager_00459E40();   // +0x88
    virtual int GetPropManager_00459E40();   // +0x8c
    virtual int GetZoneManager_00459E40();   // +0x90
    virtual int GetHitTestResultData_00459E40();   // +0x94
    virtual int GetNetworkManager_00459E40();   // +0x98
    virtual int GetDispatchManager_00459E40();   // +0x9c
    virtual int GetTrafficNetwork_00459E40();   // +0xa0
    virtual int GetPropDeveloper_00459E40();   // +0xa4
    virtual int GetNetworkLotManager_00459E40();   // +0xa8
    virtual int GetVehicleManager_00459E40();   // +0xac
    virtual int GetPedestrianManager_00459E40();   // +0xb0
    virtual int GetAircraftManager_00459E40();   // +0xb4
    virtual int GetWatercraftManager_00459E40();   // +0xb8
    virtual int GetAutomataControllerManager_00459E40();   // +0xbc
    virtual int GetAutomataScriptSystem_00459E40();   // +0xc0
    virtual int GetCitySituationManager_00459E40();   // +0xc4
    virtual int GetSimulator_00459E40();   // +0xc8
    virtual int GetAuraSimulator_00459E40();   // +0xcc
    virtual int GetBudgetSimulator_00459E40();   // +0xd0
    virtual int GetBuildingDevelopmentSimulator_00459E40();   // +0xd4
    virtual int GetCommercialSimulator_00459E40();   // +0xd8
    virtual int GetCrimeSimulator_00459E40();   // +0xdc
    virtual int GetDemandSimulator_00459E40();   // +0xe0
    virtual int GetNumPipes_00459E40();   // +0xe4
    virtual int GetNumDistressedPipes_00459E40();   // +0xe8
    virtual int GetFloraSimulator_00459E40();   // +0xec
    virtual int GetProjectionType_00459E40();   // +0xf0
    virtual int GetLandValueSimulator_00459E40();   // +0xf4
    virtual int GetNeighborsSimulator_00459E40();   // +0xf8
    virtual int GetNumWateredBuildings_00459E40();   // +0xfc
    virtual int GetPlumbingSimulator_00459E40();   // +0x100
    virtual int GetPoliceSimulator_00459E40();   // +0x104
    virtual int GetPollutionSimulator_00459E40();   // +0x108
    virtual int GetPowerSimulator_00459E40();   // +0x10c
    virtual int GetResidentialSimulator_00459E40();   // +0x110
    virtual int GetTrafficSimulator_00459E40();   // +0x114
    virtual int GetWeatherSimulator_00459E40();   // +0x118
    virtual int GetMySimAgentSimulator_00459E40();   // +0x11c
    virtual int GetDisasterLayer_00459E40();   // +0x120
    virtual int GetCivicBuildingSimulator_00459E40();   // +0x124
    virtual int GetParkManager_00459E40();   // +0x128
    virtual int GetZoneDeveloper_00459E40();   // +0x12c
    virtual int GetSeaportDeveloper_00459E40();   // +0x130
    virtual int GetAirportDeveloper_00459E40();   // +0x134
    virtual int GetLandfillDeveloper_00459E40();   // +0x138
    virtual int GetTotalGarbageUncollected_00459E40();   // +0x13c
    virtual int GetTractDeveloper_00459E40();   // +0x140
    virtual int GetAdvisorSystem_00459E40();   // +0x144
    virtual int GetTutorialSystem_00459E40();   // +0x148
    virtual int GetSurfaceWater_00459E40();   // +0x14c
    virtual int GetTerrain_00459E40();   // +0x150
    virtual int GetLayerId_00459E40();   // +0x154
    virtual int Get24HourClock_00459E40();   // +0x158
    virtual int GetCitySizeType_00459E40();   // +0x15c
    virtual int SetSize(int, int);   // +0x160
    virtual int SizeX_00459E40();   // +0x164
    virtual int SizeZ_00459E40();   // +0x168
    virtual int CellWidthX_00459E40();   // +0x16c
    virtual int CellWidthZ_00459E40();   // +0x170
    virtual int GetLightingManager_00459E40();   // +0x174
    virtual int GetDrawContext_00459E40();   // +0x178
    virtual int PositionToCell_00459E40(int, int, int, int);   // +0x17c
    virtual int CellCornerToPosition_00459E40(int, int, int, int);   // +0x180
    virtual int CellCenterToPosition_00459E40(int, int, int, int);   // +0x184
    virtual int LocationIsInBounds_00459E40(int, int);   // +0x188
    virtual int CellIsInBounds_00459E40(int, int);   // +0x18c
    virtual int CellCornerIsInBounds_00459E40(int, int);   // +0x190
    virtual int ToggleSimulationMode_00459E40();   // +0x194
    virtual int IsInCityTimeSimulationMode_00459E40();   // +0x198
    virtual int EnableSave_00459E40();   // +0x19c
    virtual int DisableSave_00459E40();   // +0x1a0
    virtual int IsSaveDisabled_00459E40();   // +0x1a4
    virtual int UIIncreaseLockCount_00459E40();   // +0x1a8
    virtual int UIDecreaseLockCount_00459E40();   // +0x1ac
    virtual int UIGetLockCount_00459E40();   // +0x1b0
    virtual int SaveObliterated_00459E40(int);   // +0x1b4
};
struct cIGZMessageTarget2_VT_00459E40 {        // interface, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___00459E40(int);   // +0xc
    virtual int slot4_00459E40();   // +0x10
    virtual int slot5_00459E40();   // +0x14
    virtual int slot6_00459E40();   // +0x18
    virtual int slot7_00459E40(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
// near misses for cSC4City_00459E40 (see w26_city1.cpp for the class)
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


class cIGZMessage2_00459E40;
class cRZMessage2Standard_00459E40 : public cIGZUnknown
{
public:
	cRZMessage2Standard_00459E40();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_00459E40() const;
	virtual void SetType_00459E40(uint32_t type);                 // +0x14
	virtual bool OpEq_00459E40(const cRZMessage2Standard_00459E40 &other) const;
	virtual bool OpLess_00459E40(const cRZMessage2Standard_00459E40 &other) const;
	virtual bool GetHasData1_00459E40() const;
	virtual uint32_t GetData1_00459E40() const;
	virtual void *GetVoid1_00459E40() const;
	virtual void SetData1_00459E40(uint32_t data);                // +0x2C
	virtual void SetVoid1_00459E40(void *data);
	virtual bool GetHasData2_00459E40() const;
	virtual uint32_t GetData2_00459E40() const;
	virtual void *GetVoid2_00459E40() const;
	virtual void SetData2_00459E40(uint32_t data);                // +0x40
	virtual void SetVoid2_00459E40(void *data);
	virtual bool GetHasData3_00459E40() const;
	virtual uint32_t GetData3_00459E40() const;
	virtual void *GetVoid3_00459E40() const;
	virtual void SetData3_00459E40(uint32_t data);                // +0x54
	virtual void SetVoid3_00459E40(void *data);
	virtual bool GetHasData4_00459E40() const;
	virtual uint32_t GetData4_00459E40() const;
	virtual void *GetVoid4_00459E40() const;
	virtual void SetData4_00459E40(uint32_t data);
	virtual void SetVoid4_00459E40(void *data);
	virtual bool GetHasString_00459E40() const;
	virtual bool GetString_00459E40(uint32_t iid, void **outPtr);
	virtual void SetString_00459E40(cIGZString *str);
	virtual bool GetHasIGZUnknown_00459E40() const;
	virtual cIGZUnknown *GetIGZUnknown_00459E40();
	virtual void SetIGZUnknown_00459E40(cIGZUnknown *unknown);    // +0x84
};
class cIGZMessageServer2_00459E40 : public cIGZUnknown
{
public:
	virtual bool MessageSend_00459E40(cRZMessage2Standard_00459E40 *msg) = 0;
	virtual bool MessagePost_00459E40(cRZMessage2Standard_00459E40 *msg, bool pushFront) = 0;
	virtual bool AddNotification_00459E40(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification_00459E40(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget_00459E40(cRZMessage2Standard_00459E40 *msg, cIGZUnknown *target) = 0;
};
extern cIGZMessageServer2_00459E40 *gMessageServer_00459E40;   // 0x00B43CCC
// the first message server (0xB43CC8): slots 9 and 10 used by the pumps
class cIGZMessageServer1_00459E40 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5_00459E40(); virtual void S6_00459E40(); virtual void S7_00459E40(); virtual void S8();
	virtual void Process(int arg);   // +0x24
	virtual int HasMessages_00459E40();      // +0x28
};
extern cIGZMessageServer1_00459E40 *gMessageServer1_00459E40;   // 0x00B43CC8

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(class cIGZSystemService *s) = 0;
	virtual bool RemoveSystemService_00459E40(class cIGZSystemService *s) = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppService) = 0;
};
cIGZFramework *RZGetFramework();  // 0x008793EC

class cRZTimer_00459E40
{
public:
	cRZTimer_00459E40(int mode);
	~cRZTimer_00459E40();
	void Restart_00459E40();
	uint32_t GetElapsedTime_00459E40();
	void Sub_00459E40(uint32_t a, uint32_t b);   // 0x0089045A (name unknown)
	void Stop_00459E40();    // 0x008905F0
	void Reset();   // 0x0088FF0A
private:
	uint32_t data[6];
};
class cSpinTimer : public cRZTimer_00459E40
{
public:
	cSpinTimer(int mode);   // 0x0088FEDF
	~cSpinTimer();          // 0x00A6D837
	void Start();           // 0x0089058F
};
class cRZThread_00459E40 { public: static void SleepCurrentThread_00459E40(uint32_t microseconds); };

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
typedef cRZSysServPtrGame<cIGZMessageServer2_00459E40, 0x652294C7, 0x04FA845B> cMessageServer2Ptr_00459E40;
class cGlobalCA8_00459E40 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5_00459E40(); virtual void S6_00459E40(); virtual void S7_00459E40(); virtual void S8(); virtual void S9_00459E40(); virtual void S10_00459E40(); virtual void S11_00459E40(); virtual void S12(); virtual void S13_00459E40(); virtual void S14_00459E40(); virtual void S15_00459E40(); virtual void S16(); virtual void S17_00459E40(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30_00459E40(); virtual void S31_00459E40(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37_00459E40(); virtual void S38(); virtual void S39_00459E40(); virtual void S40(); virtual void S41_00459E40(); virtual void S42();  virtual void Slot43_00459E40(); };
extern cGlobalCA8_00459E40 *gGlobalCA8_00459E40;   // 0x00B43CA8
class cIGZIStream_00459E40;
class cIGZOStream_00459E40;

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();

class cIGZOStream_00459E40 : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8_00459E40(int8_t value) = 0;
	virtual bool SetUint8_00459E40(uint8_t value) = 0;
	virtual bool SetSint16_00459E40(int16_t value) = 0;
	virtual bool SetUint16_00459E40(uint16_t value) = 0;
	virtual bool SetSint32_00459E40(int32_t value) = 0;
	virtual bool SetUint32_00459E40(uint32_t value) = 0;
	virtual bool SetSint64_00459E40(int64_t value) = 0;
	virtual bool SetUint64_00459E40(uint64_t value) = 0;
	virtual bool SetFloat32_00459E40(float value) = 0;
	virtual bool SetFloat64_00459E40(double value) = 0;
	virtual bool SetRZCharStr_00459E40(const char *str) = 0;
	virtual bool SetGZStr_00459E40(const cIGZString &str) = 0;
	virtual bool SetGZSerializable_00459E40(const cIGZUnknown &data) = 0;
	virtual bool SetVoid_00459E40(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream_00459E40 : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8_00459E40(int8_t &v) = 0;
	virtual bool GetUint8_00459E40(uint8_t &v) = 0;
	virtual bool GetSint16_00459E40(int16_t &v) = 0;
	virtual bool GetUint16_00459E40(uint16_t &v) = 0;
	virtual bool GetSint32_00459E40(int32_t &v) = 0;
	virtual bool GetUint32_00459E40(uint32_t &v) = 0;
	virtual bool GetSint64_00459E40(int64_t &v) = 0;
	virtual bool GetUint64_00459E40(uint64_t &v) = 0;
	virtual bool GetFloat32_00459E40(float &v) = 0;
	virtual bool GetFloat64_00459E40(double &v) = 0;
	virtual bool GetRZCharStr_00459E40(char *p, uint32_t max) = 0;
	virtual bool GetGZStr_00459E40(cIGZString &s) = 0;
	virtual bool GetGZSerializable_00459E40(cIGZUnknown &s) = 0;
	virtual bool GetVoid_00459E40(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable_00459E40 : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream_00459E40 &out) = 0;
	virtual bool Read(cIGZIStream_00459E40 &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

struct RetainedRecordData_00459E40 { uint32_t type, group, instance; std::vector<char> data; };
extern float gCellsPerUnit_00459E40;
class cIGZMessageTarget2_00459E40 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2_00459E40 *msg) = 0; };
class cGZPersistResource_00459E40   // framework base (+0xC, vtable 0xA87590); 0x14 bytes
{
public:
	cGZPersistResource_00459E40();   // 0x005FF100
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void S3();
	virtual void S4();
	virtual void S5_00459E40();
	virtual void S6_00459E40();
	virtual void S7_00459E40();
	virtual void S8();
	virtual void S9_00459E40();
	virtual void S10_00459E40();
	virtual void S11_00459E40();
	virtual void S12();
	virtual void S13_00459E40();
	virtual void S14_00459E40();
	virtual void S15_00459E40();
	virtual void S16();
	virtual void S17_00459E40();
	virtual void S18();
	virtual void S19();
	virtual void S20();
	virtual void S21();
	virtual ~cGZPersistResource_00459E40();
	virtual bool Write(cIGZOStream_00459E40 &s);
	virtual bool Read(cIGZIStream_00459E40 &s);
	uint32_t pad[4];
};

class cISC4City_00459E40 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual uint32_t GetCitySerialNumber_00459E40() const = 0;
	virtual void SetCitySerialNumber_00459E40(uint32_t dwSerial) = 0;
	virtual uint32_t GetNewOccupantSerialNumber_00459E40() = 0;
	virtual bool GetOriginalLanguageAndCountry_00459E40(uint32_t& dwLanguage, uint32_t& dwCountry) const = 0;
	virtual bool GetLastLanguageAndCountry_00459E40(uint32_t& dwLanguage, uint32_t& dwCountry) = 0;
	virtual void GetCitySaveFilePath_00459E40(cIGZString& szPath) const = 0;
	virtual void SetCitySaveFilePath_00459E40(const cIGZString & szPath) = 0;
	virtual void GetCityName_00459E40(cIGZString& szName) const = 0;
	virtual void SetCityName_00459E40(const cIGZString & szName) = 0;
	virtual bool GetCityNameChanged_00459E40() const = 0;
	virtual void SetCityNameChanged_00459E40(bool bToggle) = 0;
	virtual void GetMayorName_00459E40(cIGZString& szName) const = 0;
	virtual void SetMayorName_00459E40(const cIGZString & szName) = 0;
	virtual void GetCityDescription_00459E40(cIGZString& szDescription) const = 0;
	virtual void SetCityDescription_00459E40(const cIGZString & szDescription) = 0;
	virtual uint32_t GetBirthDate_00459E40() const = 0;
	virtual void SetBirthDate_00459E40(uint32_t dwDate) = 0;
	virtual bool GetEstablished_00459E40() const = 0;
	virtual void SetEstablished_00459E40(bool bEstablished) = 0;
	virtual int GetDifficultyLevel_00459E40() const = 0;
	virtual void SetDifficultyLevel_00459E40(int dwLevel) = 0;
	virtual void GetWorldPosition_00459E40(float& fLongitude, float& fLatitude) = 0;
	virtual void SetWorldPosition_00459E40(float fLongitude, float fLatitude) = 0;
	virtual float GetWorldBaseElevation_00459E40() = 0;
	virtual void SetWorldBaseElevation_00459E40(float fElevation) = 0;
	virtual int GetWorldHemisphere_00459E40() = 0;
	virtual void * GetDemolitionUtility_00459E40() const = 0;
	virtual void * GetHistoryWarehouse_00459E40() const = 0;
	virtual void * GetLotManager_00459E40() const = 0;
	virtual void * GetOccupantManager_00459E40() const = 0;
	virtual void * GetPropManager_00459E40() const = 0;
	virtual void * GetZoneManager_00459E40() const = 0;
	virtual void * GetLotConfigurationManager_00459E40() const = 0;
	virtual void * GetNetworkManager_00459E40() const = 0;
	virtual void * GetDispatchManager_00459E40() const = 0;
	virtual void * GetTrafficNetwork_00459E40() const = 0;
	virtual void * GetPropDeveloper_00459E40() const = 0;
	virtual void * GetNetworkLotManager_00459E40() const = 0;
	virtual void * GetVehicleManager_00459E40() const = 0;
	virtual void * GetPedestrianManager_00459E40() const = 0;
	virtual void * GetAircraftManager_00459E40() const = 0;
	virtual void * GetWatercraftManager_00459E40() const = 0;
	virtual void * GetAutomataControllerManager_00459E40() const = 0;
	virtual void * GetAutomataScriptSystem_00459E40() const = 0;
	virtual void * GetCitySituationManager_00459E40() const = 0;
	virtual void * GetSimulator_00459E40() const = 0;
	virtual void * GetAuraSimulator_00459E40() const = 0;
	virtual void * GetBudgetSimulator_00459E40() const = 0;
	virtual void * GetBuildingDevelopmentSimulator_00459E40() const = 0;
	virtual void * GetCommercialSimulator_00459E40() const = 0;
	virtual void * GetCrimeSimulator_00459E40() const = 0;
	virtual void * GetDemandSimulator_00459E40() const = 0;
	virtual void * GetFireProtectionSimulator_00459E40() const = 0;
	virtual void * GetFlammabilitySimulator_00459E40() const = 0;
	virtual void * GetFloraSimulator_00459E40() const = 0;
	virtual void * GetIndustrialSimulator_00459E40() const = 0;
	virtual void * GetLandValueSimulator_00459E40() const = 0;
	virtual void * GetNeighborsSimulator_00459E40() const = 0;
	virtual void * GetOrdinanceSimulator_00459E40() const = 0;
	virtual void * GetPlumbingSimulator_00459E40() const = 0;
	virtual void * GetPoliceSimulator_00459E40() const = 0;
	virtual void * GetPollutionSimulator_00459E40() const = 0;
	virtual void * GetPowerSimulator_00459E40() const = 0;
	virtual void * GetResidentialSimulator_00459E40() const = 0;
	virtual void * GetTrafficSimulator_00459E40() const = 0;
	virtual void * GetWeatherSimulator_00459E40() const = 0;
	virtual void * GetMySimAgentSimulator_00459E40() const = 0;
	virtual void * GetDisasterLayer_00459E40() const = 0;
	virtual void * GetCivicBuildingSimulator_00459E40() const = 0;
	virtual void * GetParkManager_00459E40() const = 0;
	virtual void * GetZoneDeveloper_00459E40() const = 0;
	virtual void * GetSeaportDeveloper_00459E40() const = 0;
	virtual void * GetAirportDeveloper_00459E40() const = 0;
	virtual void * GetLandfillDeveloper_00459E40() const = 0;
	virtual void * GetLotDeveloper_00459E40() const = 0;
	virtual void * GetTractDeveloper_00459E40() const = 0;
	virtual void * GetAdvisorSystem_00459E40() const = 0;
	virtual void * GetTutorialSystem_00459E40() const = 0;
	virtual void * GetSurfaceWater_00459E40() const = 0;
	virtual void * GetTerrain_00459E40() const = 0;
	virtual void * GetEffectsManager_00459E40() const = 0;
	virtual void * Get24HourClock_00459E40() const = 0;
	virtual int GetCitySizeType_00459E40() const = 0;
	virtual bool SetSize(float fX, float fZ) = 0;
	virtual float SizeX_00459E40() const = 0;
	virtual float SizeZ_00459E40() const = 0;
	virtual float CellWidthX_00459E40() const = 0;
	virtual float CellWidthZ_00459E40() const = 0;
	virtual uint32_t CellCountX_00459E40() const = 0;
	virtual uint32_t CellCountZ_00459E40() const = 0;
	virtual void PositionToCell_00459E40(float fX, float fZ, int& cX, int& cZ) const = 0;
	virtual void CellCornerToPosition_00459E40(int cX, int cZ, float& fX, float& fZ) const = 0;
	virtual void CellCenterToPosition_00459E40(int cX, int cZ, float& fX, float& fZ) const = 0;
	virtual int LocationIsInBounds_00459E40(float fX, float fZ) const = 0;
	virtual int CellIsInBounds_00459E40(int cX, int cZ) const = 0;
	virtual int CellCornerIsInBounds_00459E40(int cX, int cZ) const = 0;
	virtual void ToggleSimulationMode_00459E40() = 0;
	virtual bool IsInCityTimeSimulationMode_00459E40() = 0;
	virtual void EnableSave_00459E40() = 0;
	virtual void DisableSave_00459E40() = 0;
	virtual bool IsSaveDisabled_00459E40() = 0;
	virtual void UIIncreaseLockCount_00459E40() = 0;
	virtual void UIDecreaseLockCount_00459E40() = 0;
	virtual int32_t UIGetLockCount_00459E40() = 0;
	virtual bool SaveObliterated_00459E40(void * pSegment) = 0;
};


#define AT(T, off) (*(T *)((char *)this + (off)))
extern const float gFloatMin_00459E40;   // 0xA81054
extern float gCellsPerUnit_00459E40;     // 0xB07F28 (name inferred)

class cSC4City_00459E40 : public cISC4City_00459E40, public cIGZMessageTarget2_00459E40, public cIGZSerializable_00459E40, public cGZPersistResource_00459E40
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t GetGZCLSID();
	virtual bool Write(cIGZOStream_00459E40 &s);
	virtual bool Read(cIGZIStream_00459E40 &s);
	virtual bool DoMessage(cIGZMessage2_00459E40 *msg);
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual uint32_t GetCitySerialNumber_00459E40() const;
	virtual void SetCitySerialNumber_00459E40(uint32_t dwSerial);
	virtual uint32_t GetNewOccupantSerialNumber_00459E40();
	virtual bool GetOriginalLanguageAndCountry_00459E40(uint32_t& dwLanguage, uint32_t& dwCountry) const;
	virtual bool GetLastLanguageAndCountry_00459E40(uint32_t& dwLanguage, uint32_t& dwCountry);
	virtual void GetCitySaveFilePath_00459E40(cIGZString& szPath) const;
	virtual void SetCitySaveFilePath_00459E40(const cIGZString & szPath);
	virtual void GetCityName_00459E40(cIGZString& szName) const;
	virtual void SetCityName_00459E40(const cIGZString & szName);
	virtual bool GetCityNameChanged_00459E40() const;
	virtual void SetCityNameChanged_00459E40(bool bToggle);
	virtual void GetMayorName_00459E40(cIGZString& szName) const;
	virtual void SetMayorName_00459E40(const cIGZString & szName);
	virtual void GetCityDescription_00459E40(cIGZString& szDescription) const;
	virtual void SetCityDescription_00459E40(const cIGZString & szDescription);
	virtual uint32_t GetBirthDate_00459E40() const;
	virtual void SetBirthDate_00459E40(uint32_t dwDate);
	virtual bool GetEstablished_00459E40() const;
	virtual void SetEstablished_00459E40(bool bEstablished);
	virtual int GetDifficultyLevel_00459E40() const;
	virtual void SetDifficultyLevel_00459E40(int dwLevel);
	virtual void GetWorldPosition_00459E40(float& fLongitude, float& fLatitude);
	virtual void SetWorldPosition_00459E40(float fLongitude, float fLatitude);
	virtual float GetWorldBaseElevation_00459E40();
	virtual void SetWorldBaseElevation_00459E40(float fElevation);
	virtual int GetWorldHemisphere_00459E40();
	virtual void * GetDemolitionUtility_00459E40() const;
	virtual void * GetHistoryWarehouse_00459E40() const;
	virtual void * GetLotManager_00459E40() const;
	virtual void * GetOccupantManager_00459E40() const;
	virtual void * GetPropManager_00459E40() const;
	virtual void * GetZoneManager_00459E40() const;
	virtual void * GetLotConfigurationManager_00459E40() const;
	virtual void * GetNetworkManager_00459E40() const;
	virtual void * GetDispatchManager_00459E40() const;
	virtual void * GetTrafficNetwork_00459E40() const;
	virtual void * GetPropDeveloper_00459E40() const;
	virtual void * GetNetworkLotManager_00459E40() const;
	virtual void * GetVehicleManager_00459E40() const;
	virtual void * GetPedestrianManager_00459E40() const;
	virtual void * GetAircraftManager_00459E40() const;
	virtual void * GetWatercraftManager_00459E40() const;
	virtual void * GetAutomataControllerManager_00459E40() const;
	virtual void * GetAutomataScriptSystem_00459E40() const;
	virtual void * GetCitySituationManager_00459E40() const;
	virtual void * GetSimulator_00459E40() const;
	virtual void * GetAuraSimulator_00459E40() const;
	virtual void * GetBudgetSimulator_00459E40() const;
	virtual void * GetBuildingDevelopmentSimulator_00459E40() const;
	virtual void * GetCommercialSimulator_00459E40() const;
	virtual void * GetCrimeSimulator_00459E40() const;
	virtual void * GetDemandSimulator_00459E40() const;
	virtual void * GetFireProtectionSimulator_00459E40() const;
	virtual void * GetFlammabilitySimulator_00459E40() const;
	virtual void * GetFloraSimulator_00459E40() const;
	virtual void * GetIndustrialSimulator_00459E40() const;
	virtual void * GetLandValueSimulator_00459E40() const;
	virtual void * GetNeighborsSimulator_00459E40() const;
	virtual void * GetOrdinanceSimulator_00459E40() const;
	virtual void * GetPlumbingSimulator_00459E40() const;
	virtual void * GetPoliceSimulator_00459E40() const;
	virtual void * GetPollutionSimulator_00459E40() const;
	virtual void * GetPowerSimulator_00459E40() const;
	virtual void * GetResidentialSimulator_00459E40() const;
	virtual void * GetTrafficSimulator_00459E40() const;
	virtual void * GetWeatherSimulator_00459E40() const;
	virtual void * GetMySimAgentSimulator_00459E40() const;
	virtual void * GetDisasterLayer_00459E40() const;
	virtual void * GetCivicBuildingSimulator_00459E40() const;
	virtual void * GetParkManager_00459E40() const;
	virtual void * GetZoneDeveloper_00459E40() const;
	virtual void * GetSeaportDeveloper_00459E40() const;
	virtual void * GetAirportDeveloper_00459E40() const;
	virtual void * GetLandfillDeveloper_00459E40() const;
	virtual void * GetLotDeveloper_00459E40() const;
	virtual void * GetTractDeveloper_00459E40() const;
	virtual void * GetAdvisorSystem_00459E40() const;
	virtual void * GetTutorialSystem_00459E40() const;
	virtual void * GetSurfaceWater_00459E40() const;
	virtual void * GetTerrain_00459E40() const;
	virtual void * GetEffectsManager_00459E40() const;
	virtual void * Get24HourClock_00459E40() const;
	virtual int GetCitySizeType_00459E40() const;
	virtual bool SetSize(float fX, float fZ);
	virtual float SizeX_00459E40() const;
	virtual float SizeZ_00459E40() const;
	virtual float CellWidthX_00459E40() const;
	virtual float CellWidthZ_00459E40() const;
	virtual uint32_t CellCountX_00459E40() const;
	virtual uint32_t CellCountZ_00459E40() const;
	virtual void PositionToCell_00459E40(float fX, float fZ, int& cX, int& cZ) const;
	virtual void CellCornerToPosition_00459E40(int cX, int cZ, float& fX, float& fZ) const;
	virtual void CellCenterToPosition_00459E40(int cX, int cZ, float& fX, float& fZ) const;
	virtual int LocationIsInBounds_00459E40(float fX, float fZ) const;
	virtual int CellIsInBounds_00459E40(int cX, int cZ) const;
	virtual int CellCornerIsInBounds_00459E40(int cX, int cZ) const;
	virtual void ToggleSimulationMode_00459E40();
	virtual bool IsInCityTimeSimulationMode_00459E40();
	virtual void EnableSave_00459E40();
	virtual void DisableSave_00459E40();
	virtual bool IsSaveDisabled_00459E40();
	virtual void UIIncreaseLockCount_00459E40();
	virtual void UIDecreaseLockCount_00459E40();
	virtual int32_t UIGetLockCount_00459E40();
	virtual bool SaveObliterated_00459E40(void * pSegment);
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
	std::list<RetainedRecordData_00459E40> mRecords;   // +0x208
	cSC4City_00459E40();
	virtual ~cSC4City_00459E40();
	bool WriteRetainedRecords(class cISegWrite_00459E40 *seg);
};
uint32_t FUN_005DBD40_00459E40();
void __cdecl FUN_00601C10_00459E40(cSC4City_00459E40 *city);
void __cdecl FUN_00602100_00459E40(cSC4City_00459E40 *city);
class cIService913D7A_00459E40 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5_00459E40(); virtual void S6_00459E40();
	virtual uint32_t GetValue1_00459E40();   // +0x1C
	virtual void S8(); virtual void S9_00459E40(); virtual void S10_00459E40(); virtual void S11_00459E40(); virtual void S12(); virtual void S13_00459E40(); virtual void S14_00459E40(); virtual void S15_00459E40(); virtual void S16(); virtual void S17_00459E40(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27();
	virtual uint32_t GetValue2_00459E40();   // +0x70
};
cIService913D7A_00459E40 *RZGetService913D7A_00459E40();   // 0x00913D7A



inline int CellFloor_00459E40(float v)
{
	float t = (v - 0.5f) + 12582912.0f;
	int i = (int)(*(uint32_t *)&t) + (int)0xB4C00000;
	int j = i + 1;
	if (v == (float)j)
		i = j;
	return i;
}

class cISegWrite_00459E40 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5_00459E40(); virtual void S6_00459E40(); virtual void S7_00459E40(); virtual void S8(); virtual void S9_00459E40(); virtual void S10_00459E40(); virtual void S11_00459E40(); virtual void S12(); virtual void S13_00459E40(); virtual void S14_00459E40(); virtual void S15_00459E40(); virtual void S16(); virtual void S17_00459E40(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28();  virtual void Slot29(const void *key, const void *data, uint32_t size); };

#pragma code_seg(".text$00459E40")
bool cSC4City_00459E40::WriteRetainedRecords(cISegWrite_00459E40 *seg)
{
	std::list<RetainedRecordData_00459E40>::iterator end = mRecords.end();
	for (std::list<RetainedRecordData_00459E40>::iterator it = mRecords.begin(); it != end; ++it)
	{
		RetainedRecordData_00459E40 &r = *it;
		seg->Slot29(&r, r.data.begin(), r.data.size());
	}
	return false;
}
#pragma code_seg()











