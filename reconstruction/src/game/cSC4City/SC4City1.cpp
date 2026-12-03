// cSC4City (Mac cSC4City; clsid 0x8990C372): +0 cISC4City (0xA87620, 110 slots in header order), +4 cIGZMessageTarget2
// (0xA8760C), +8 cIGZSerializable (0xA875F4), +0xC cGZPersistResource (0xA87590). All five vtables are placed.
// Fields at +0x20.. (see the member list); methods use AT(type, offset) where it was easier.
#include <algorithm>
#include <stdlib.h>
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
#pragma code_seg(".text$00459300")
bool cSC4City::QueryInterface(uint32_t iid, void **ppv)
{
	switch (iid)
	{
	case 0x66BA4DB5:
	case 1:
	case 0x8990C372:
		*ppv = static_cast<cISC4City *>(this);
		AddRef();
		return true;
	case 0x452294AA:
		*ppv = static_cast<cIGZMessageTarget2 *>(this);
		AddRef();
		return true;
	case 0xE4FDA3D4:
		*ppv = static_cast<cIGZSerializable *>(this);
		AddRef();
		return true;
	}
	return cGZPersistResource::QueryInterface(iid, ppv);
}

#pragma code_seg(".text$00459390")
int cSC4City::GetCitySizeType() const
{
	if (AT(int, 0x118) == 0x40)
		return 0;
	return (AT(int, 0x118) != 0x80) + 1;
}

#pragma code_seg(".text$00459410")
void cSC4City::CellCornerToPosition(int cX, int cZ, float &fX, float &fZ) const
{
	fX = (float)cX * AT(float, 0x108);
	fZ = (float)cZ * AT(float, 0x10C);
}

#pragma code_seg(".text$00459440")
void cSC4City::CellCenterToPosition(int cX, int cZ, float &fX, float &fZ) const
{
	fX = ((float)cX + 0.5f) * AT(float, 0x108);
	fZ = ((float)cZ + 0.5f) * AT(float, 0x10C);
}

#pragma code_seg(".text$00459470")
int cSC4City::LocationIsInBounds(float fX, float fZ) const
{
	if (fX >= gFloatMin && fX < AT(float, 0x100) && fZ >= gFloatMin && fZ < AT(float, 0x104))
		return 1;
	return 0;
}

#pragma code_seg(".text$004594D0")
int cSC4City::CellIsInBounds(int cX, int cZ) const
{
	if (cX >= 0 && cX < AT(int, 0x118) && cZ >= 0 && cZ < AT(int, 0x11C))
		return 1;
	return 0;
}

#pragma code_seg(".text$00459500")
int cSC4City::CellCornerIsInBounds(int cX, int cZ) const
{
	if (cX >= 0 && cX <= AT(int, 0x118) && cZ >= 0 && cZ <= AT(int, 0x11C))
		return 1;
	return 0;
}

#pragma code_seg(".text$00459530")
uint32_t cSC4City::GetNewOccupantSerialNumber() { return ++AT(uint32_t, 0x34); }

#pragma code_seg(".text$00459540")
bool cSC4City::GetOriginalLanguageAndCountry(uint32_t &dwLanguage, uint32_t &dwCountry) const
{
	dwLanguage = AT(uint32_t, 0x38);
	dwCountry = AT(uint32_t, 0x3C);
	return true;
}

#pragma code_seg(".text$00459560")
bool cSC4City::GetLastLanguageAndCountry(uint32_t &dwLanguage, uint32_t &dwCountry)
{
	dwLanguage = AT(uint32_t, 0x40);
	dwCountry = AT(uint32_t, 0x44);
	return true;
}

#pragma code_seg(".text$00459580")
void cSC4City::GetCitySaveFilePath(cIGZString &szPath) const
{
	szPath = AT(cRZString, 0x4C);
}

#pragma code_seg(".text$004595A0")
void cSC4City::SetCitySaveFilePath(const cIGZString &szPath)
{
	cIGZString &dest = AT(cRZString, 0x4C);
	dest = szPath;
}

#pragma code_seg(".text$004595B0")
bool cSC4City::GetCityNameChanged() const { return AT(bool, 0x2D); }
#pragma code_seg(".text$004595C0")
void cSC4City::SetCityNameChanged(bool bToggle) { AT(bool, 0x2D) = bToggle; }

#pragma code_seg(".text$004595D0")
void cSC4City::GetWorldPosition(float &fLongitude, float &fLatitude)
{
	fLongitude = AT(float, 0xEC);
	fLatitude = AT(float, 0xF0);
}

#pragma code_seg(".text$004595F0")
void cSC4City::SetWorldPosition(float fLongitude, float fLatitude)
{
	AT(float, 0xEC) = fLongitude;
	if (fLongitude > 180.0f)
		AT(float, 0xEC) = 180.0f;
	if (AT(float, 0xEC) < -180.0f)
		AT(float, 0xEC) = -180.0f;
	AT(float, 0xF0) = fLatitude;
	if (fLatitude > 90.0f)
		AT(float, 0xF0) = 90.0f;
	if (AT(float, 0xF0) < -90.0f)
		AT(float, 0xF0) = -90.0f;
}

#pragma code_seg(".text$00459680")
void cSC4City::SetWorldBaseElevation(float fElevation) { AT(float, 0xF4) = fElevation; }

#pragma code_seg(".text$00459690")
int cSC4City::GetWorldHemisphere()
{
	return AT(float, 0xF0) > gFloatMin ? 1 : 2;
}

#pragma code_seg(".text$004596B0")
bool cSC4City::GetEstablished() const { return AT(bool, 0x25) != 0; }

#define CITYGET(addr, fn, off) \
	__pragma(code_seg(".text$" #addr)) \
	void *cSC4City::fn() const { return AT(void *, off); }
CITYGET(004596C0, GetSurfaceWater, 0x1F0)
CITYGET(004596D0, Get24HourClock, 0x1F8)
CITYGET(004596E0, GetAircraftManager, 0x1D8)
CITYGET(004596F0, GetTrafficNetwork, 0x1E8)
CITYGET(00459700, GetWatercraftManager, 0x1DC)
CITYGET(00459710, GetAutomataControllerManager, 0x1E0)
CITYGET(00459720, GetAutomataScriptSystem, 0x1E4)
CITYGET(00459730, GetDispatchManager, 0x124)
CITYGET(00459740, GetSimulator, 0x158)
CITYGET(00459750, GetAuraSimulator, 0x15C)
CITYGET(00459760, GetBudgetSimulator, 0x160)
CITYGET(00459770, GetCommercialSimulator, 0x168)
CITYGET(00459780, GetDemandSimulator, 0x170)
CITYGET(00459790, GetLandValueSimulator, 0x184)
CITYGET(004597A0, GetNeighborsSimulator, 0x188)
CITYGET(004597B0, GetPlumbingSimulator, 0x190)
CITYGET(004597C0, GetPoliceSimulator, 0x194)
CITYGET(004597D0, GetPowerSimulator, 0x19C)
CITYGET(004597E0, GetResidentialSimulator, 0x1A0)
CITYGET(004597F0, GetTrafficSimulator, 0x1A4)
CITYGET(00459800, GetWeatherSimulator, 0x1A8)
CITYGET(00459810, GetMySimAgentSimulator, 0x1AC)
CITYGET(00459820, GetCivicBuildingSimulator, 0x1B0)
CITYGET(00459830, GetDisasterLayer, 0x1C4)
CITYGET(00459840, GetLandfillDeveloper, 0x1B4)
CITYGET(00459850, GetAirportDeveloper, 0x1B8)
CITYGET(00459860, GetSeaportDeveloper, 0x1BC)
CITYGET(00459870, GetTractDeveloper, 0x140)
CITYGET(00459880, GetParkManager, 0x1C0)
CITYGET(00459890, GetAdvisorSystem, 0x1C8)

// the simulator (slot 29 = in-city-time test, 30 = set; names inferred)
class cISimulatorTime : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9();
	virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16();
	virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23();
	virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28();
	virtual int IsInCityTime();            // 29 (+0x74)
	virtual void SetInCityTime(bool b);    // 30 (+0x78)
};

#pragma code_seg(".text$004598F0")
void cSC4City::EnableSave()
{
	if (AT(uint32_t, 0xF8) > 0)
		--AT(uint32_t, 0xF8);
}
#pragma code_seg(".text$00459910")
void cSC4City::DisableSave() { ++AT(uint32_t, 0xF8); }
#pragma code_seg(".text$00459920")
bool cSC4City::IsSaveDisabled() { return AT(uint32_t, 0xF8) > 0; }
#pragma code_seg(".text$00459930")
void cSC4City::UIIncreaseLockCount() { ++AT(uint32_t, 0xFC); }
#pragma code_seg(".text$00459940")
void cSC4City::UIDecreaseLockCount()
{
	if (AT(uint32_t, 0xFC) > 0)
		--AT(uint32_t, 0xFC);
}
#pragma code_seg(".text$00459960")
int32_t cSC4City::UIGetLockCount() { return AT(int32_t, 0xFC); }
class cISimSlot33 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31(); virtual void S32();  virtual void Slot33(bool b); };
class cISaveSlot90 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39(); virtual void S40(); virtual void S41(); virtual void S42(); virtual void S43(); virtual void S44(); virtual void S45(); virtual void S46(); virtual void S47(); virtual void S48(); virtual void S49(); virtual void S50(); virtual void S51(); virtual void S52(); virtual void S53(); virtual void S54(); virtual void S55(); virtual void S56(); virtual void S57(); virtual void S58(); virtual void S59(); virtual void S60(); virtual void S61(); virtual void S62(); virtual void S63(); virtual void S64(); virtual void S65(); virtual void S66(); virtual void S67(); virtual void S68(); virtual void S69(); virtual void S70(); virtual void S71(); virtual void S72(); virtual void S73(); virtual void S74(); virtual void S75(); virtual void S76(); virtual void S77(); virtual void S78(); virtual void S79(); virtual void S80(); virtual void S81(); virtual void S82(); virtual void S83(); virtual void S84(); virtual void S85(); virtual void S86(); virtual void S87(); virtual void S88(); virtual void S89();  virtual void Slot90(void *p); };
class cISaveSlot24 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23();  virtual void Slot24(void *p); };

#pragma code_seg(".text$004599B0")
uint32_t cSC4City::Release()
{
	if (AT(uint32_t, 0x20) > 1)
		return --AT(uint32_t, 0x20);
	Shutdown();
	delete this;
	return 0;
}

#pragma code_seg(".text$00459970")
bool cSC4City::SaveObliterated(void *seg)
{
	if (AT(cISaveSlot90 *, 0x1F4))
		AT(cISaveSlot90 *, 0x1F4)->Slot90(seg);
	if (AT(cISaveSlot24 *, 0x17C))
		AT(cISaveSlot24 *, 0x17C)->Slot24(seg);
	return true;
}

#pragma code_seg(".text$00459A80")
void cSC4City::SetEstablished(bool bEstablished)
{
	if ((int)bEstablished != (int)(AT(bool, 0x25) != 0))
	{
		AT(bool, 0x25) = bEstablished;
		cRZMessage2Standard *msg = new cRZMessage2Standard;
		if (msg)
			msg->AddRef();
		msg->SetType(bEstablished ? 0x26D31EC4 : 0x26D31EC5);
		msg->SetVoid1(this);
		msg->SetIGZUnknown(static_cast<cISC4City *>(this));
		gMessageServer->MessageSend(msg);
		AT(cISimSlot33 *, 0x158)->Slot33(bEstablished);
		msg->Release();
	}
}

#pragma code_seg(".text$00459DC0")
void cSC4City::GetCityName(cIGZString &szName) const { szName.FromChar(AT(cRZString, 0x74).data(), AT(cRZString, 0x74).size()); }
#pragma code_seg(".text$00459DE0")
void cSC4City::GetMayorName(cIGZString &szName) const { szName.FromChar(AT(cRZString, 0x9C).data(), AT(cRZString, 0x9C).size()); }
#pragma code_seg(".text$00459E10")
void cSC4City::GetCityDescription(cIGZString &szDescription) const { szDescription.FromChar(AT(cRZString, 0xC4).data(), AT(cRZString, 0xC4).size()); }

#pragma code_seg(".text$0045A360")
uint32_t cSC4City::GetGZCLSID() { return 0x8990C372; }
#pragma code_seg(".text$0045A370")
float cSC4City::SizeX() const { return AT(float, 0x100); }
#pragma code_seg(".text$0045A380")
float cSC4City::SizeZ() const { return AT(float, 0x104); }
#pragma code_seg(".text$0045A390")
float cSC4City::CellWidthX() const { return AT(float, 0x108); }
#pragma code_seg(".text$0045A3A0")
float cSC4City::CellWidthZ() const { return AT(float, 0x10C); }
#pragma code_seg(".text$004598A0")
bool cSC4City::IsInCityTimeSimulationMode()
{
	if (AT(cISimulatorTime *, 0x158))
		return !AT(cISimulatorTime *, 0x158)->IsInCityTime();
	return true;
}

#pragma code_seg(".text$004598C0")
void cSC4City::ToggleSimulationMode()
{
	if (AT(cISimulatorTime *, 0x158))
	{
		if (!AT(cISimulatorTime *, 0x158)->IsInCityTime())
			AT(cISimulatorTime *, 0x158)->SetInCityTime(true);
		else
			AT(cISimulatorTime *, 0x158)->SetInCityTime(false);
	}
}
uint32_t FUN_005DBD40();
void __cdecl FUN_00601C10(cSC4City *city);
void __cdecl FUN_00602100(cSC4City *city);
class cIService913D7A : public cIGZUnknown
{
public:
	virtual uint32_t GetValue1();   // +0x1C
	virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27();
	virtual uint32_t GetValue2();   // +0x70
};
cIService913D7A *RZGetService913D7A();   // 0x00913D7A
#pragma code_seg(".text$0045A440")
cSC4City::~cSC4City()
{
	Shutdown();
	FUN_00602100(this);
}
#pragma code_seg(".text$0045A780")
void cSC4City::SetCityDescription(const cIGZString &szDescription)
{
	if (mStrD8.empty())
		mStrD8 = mDescription;
	cIGZString &dest = mDescription;
	dest = szDescription;
	if (mDescription.size() > 0x100)
		mDescription.resize(0x100);
}

void __cdecl FUN_005F88D0(cRZString *s, int maxLength);   // 0x005F88D0 (name unknown)

#pragma code_seg(".text$0045A5A0")
void cSC4City::SetCityName(const cIGZString &szName)
{
	if (mStr88.empty())
		mStr88 = mCityName;
	cIGZString &dest = mCityName;
	dest = szName;
	FUN_005F88D0(&mCityName, 0x80);
	cRZMessage2Standard *msg = new cRZMessage2Standard;
	if (msg)
		msg->AddRef();
	msg->SetType(0xAB99380);
	msg->SetVoid1(this);
	msg->SetIGZUnknown(static_cast<cISC4City *>(this));
	gMessageServer->MessagePost(msg, false);
	msg->Release();
}

#pragma code_seg(".text$0045A660")
void cSC4City::SetMayorName(const cIGZString &szName)
{
	if (mStrB0.empty())
		mStrB0 = mCityName;   // (as in the original: copies the city name)
	cIGZString &dest = mMayorName;
	dest = szName;
	if (mMayorName.size() > 0x80)
		mMayorName.resize(0x80);
	cRZMessage2Standard *msg = new cRZMessage2Standard;
	if (msg)
		msg->AddRef();
	msg->SetType(0xAB99381);
	msg->SetVoid1(this);
	msg->SetIGZUnknown(static_cast<cISC4City *>(this));
	gMessageServer->MessagePost(msg, false);
	msg->Release();
}
#pragma code_seg()
