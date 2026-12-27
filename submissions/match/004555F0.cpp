#include <stddef.h>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

void *operator new(size_t size);   // 0x005E55E0

class cIGZPersistDBSegment : public cIGZUnknown
{
public:
	SLOT(0c)
	virtual bool Init();                              // +0x10
	SLOT(14)
	virtual bool Open(bool read, bool write);         // +0x18
	SLOT(1c) SLOT(20) SLOT(24) SLOT(28)
	virtual void SetPath(const cRZString &path);      // +0x2c
};

class cSC4DBSegment   // TODO(layout): only the size and the slots used here
{
public:
	cSC4DBSegment();                                  // 0x005D3740
	SLOT(00) SLOT(04) SLOT(08)
	virtual cIGZPersistDBSegment *AsIGZPersistDBSegment();     // +0x0c
	SLOT(10) SLOT(14) SLOT(18)
	virtual bool LoadClassObjects();                  // +0x1c
	char pad_0x04[0x1d8];
};

class cRZMessage2Standard : public cIGZUnknown
{
public:
	void *operator new(size_t size);                  // 0x009133DA
	cRZMessage2Standard();                            // 0x009134D6
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(0c) SLOT(10)
	virtual void SetType(uint32_t type);              // +0x14
	SLOT(18) SLOT(1c) SLOT4(2)
	virtual void SetVoid1(void *value);               // +0x30
	SLOT(34) SLOT(38) SLOT(3c) SLOT(40)
	virtual void SetVoid2(void *value);               // +0x44
	char pad_0x04[0x28];
};

class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void MessageSend(cRZMessage2Standard *message);   // +0x0c
};
extern cIGZMessageServer2 *gMessageServer;    // 0x00B43CCC

class cIGZPersistResourceManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6)
	virtual void RegisterDBSegmentBack(cIGZPersistDBSegment *segment);   // +0x70
	SLOT(74) SLOT(78) SLOT(7c) SLOT4(8) SLOT4(9) SLOT(a0) SLOT(a4) SLOT(a8)
	virtual void ForceGarbageCollection();            // +0xac
};
extern cIGZPersistResourceManager *gResourceManager;              // 0x00B43CA8

class cISC4RegionalCity
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT(60) SLOT(64) SLOT(68)
	virtual uint32_t GetCitySerialNumber();           // +0x6c
};

class cSC4City : public cIGZUnknown
{
public:
	virtual bool Init();                              // +0x0c
	SLOT(10) SLOT(14)
	virtual void SetCitySerialNumber(uint32_t serialNumber);      // +0x18
	SLOT(1c) SLOT(20) SLOT(24) SLOT(28)
	virtual void SetCitySaveFilePath(const cRZString &path);      // +0x2c
	SLOT(30) SLOT(34) SLOT(38)
	virtual void SetCityNameChanged(bool changed);                // +0x3c
};

class cWinSC4App
{
public:
	bool DestroyCurrentScreen();                      // 0x004E0E70
	bool CreateCityScreen();                          // 0x004E0DD0
};

class cRZAutoCursor   // TODO(layout): 4 bytes, only its constructor and destructor are used
{
public:
	cRZAutoCursor(int cursor);                          // 0x00891D9A
	~cRZAutoCursor();                                   // 0x00891DCA
	int field_0x00;
};

class cSC4AutoFlushInputMessageQueue   // TODO(layout): 0x20 bytes
{
public:
	cSC4AutoFlushInputMessageQueue(int interval);     // 0x005F8630
	~cSC4AutoFlushInputMessageQueue();                // 0x005F90D0
	int interval;
	char pad_0x04[0x1c];
};

class cSC4AutoLoadStream   // TODO(layout)
{
public:
	cSC4AutoLoadStream(cIGZPersistDBSegment *segment, uint32_t type, uint32_t group, uint32_t instance);   // 0x005D9E70
	~cSC4AutoLoadStream();                            // 0x005D9C30
	bool IsOpen();                                    // 0x005D9670
	char pad_0x00[8];
	void *stream;
	uint16_t version;
};

uint32_t SC4ReadAppLoadSaveVersion(cIGZPersistDBSegment *segment);   // 0x005DBF30

class cISC4App : public cIGZUnknown   // vtable 0x00A86AF0
{
public:
	SLOT(0c)
	virtual void RunMessageServerPump(uint32_t minMessages, uint32_t maxMessages, uint32_t maxTime);    // +0x10
	virtual void RunMessageServer2Pump(uint32_t minMessages, uint32_t maxMessages, uint32_t maxTime);   // +0x14
	SLOT(18) SLOT(1c) SLOT4(2) SLOT(30)
	virtual bool LoadCity(const cRZString &path, cRZAutoRefCount<cISC4RegionalCity> *regionalCity);   // +0x34
	virtual bool CloseCity();                         // +0x38
};
extern cISC4App *gApp;                        // 0x00B43C94
// The six interfaces at the start of cSC4App (vtables set at 0x0044B6A6); only cISC4App at +0x0c is used here.
class cSC4AppBase0 { public: SLOT(00) };
class cSC4AppBase1 { public: SLOT(00) };
class cSC4AppBase2 { public: SLOT(00) };
class cSC4AppBase4 { public: SLOT(00) };
class cSC4AppBase5 { public: SLOT(00) };

class cSC4App : public cSC4AppBase0, public cSC4AppBase1, public cSC4AppBase2, public cISC4App, public cSC4AppBase4, public cSC4AppBase5
{
public:
	virtual bool LoadCity(const cRZString &path, cRZAutoRefCount<cISC4RegionalCity> *regionalCity);
	virtual bool CloseCity();
	bool Read(void *stream, cIGZPersistDBSegment *segment);                                // 0x00454620
	bool PostCityMessage(cSC4City *city, uint32_t type, int a, int b, int c);              // 0x00449AF0
	// Inline: 0x0045572C stores the member and calls AddRef (counterpart: 0x00454A10 releases it).
	void SetDBSegment(cIGZPersistDBSegment *segment) { dbSegment = segment; dbSegment->AddRef(); }
	void UnregisterCityDBSegment();                                                        // 0x00454A10
	char pad_0x18[0x38];
	cWinSC4App *window;                               // +0x50
	int field_0x54;
	cRZAutoRefCount<cISC4RegionalCity> *regionalCity; // +0x58
	cSC4City *city;                                   // +0x5c
	char pad_0x60[0x5f4];
	cIGZPersistDBSegment *dbSegment;                  // +0x654
};
#pragma code_seg(".text$004555F0")
bool cSC4App::LoadCity(const cRZString &path, cRZAutoRefCount<cISC4RegionalCity> *newRegionalCity)
{
	bool loaded = false;
	if (city)
		CloseCity();
	regionalCity = newRegionalCity;
	cRZAutoCursor cursor(15);
	cSC4AutoFlushInputMessageQueue autoFlush(1000);

	cSC4DBSegment *citySegment = new cSC4DBSegment;
	cIGZPersistDBSegment *segment = citySegment->AsIGZPersistDBSegment();
	segment->AddRef();
	segment->Init();
	segment->SetPath(path);
	if (segment->Open(true, false))
	{
		uint32_t fileVersion = SC4ReadAppLoadSaveVersion(segment);
		if (fileVersion >= 0x3e && fileVersion <= 0x41)
		{
			cRZString *pathCopy = new cRZString(path);
			pathCopy->AddRef();
			cIGZMessageServer2 *messageServer = gMessageServer;
			cRZAutoRefCount<cRZMessage2Standard> openMessage(new cRZMessage2Standard);
			openMessage->SetType(0x26c63340);
			openMessage->SetVoid1(segment);
			openMessage->SetVoid2(pathCopy);
			messageServer->MessageSend(openMessage);
			SetDBSegment(segment);
			gResourceManager->RegisterDBSegmentBack(segment);
			if (citySegment->LoadClassObjects())
			{
				cSC4AutoLoadStream stream(segment, 0x49dd6f4c, 0x49dd6f4e, 1);
				if (stream.IsOpen() && stream.version == 1 && Read(stream.stream, segment))
				{
					city->SetCitySerialNumber((*regionalCity)->GetCitySerialNumber());
					city->SetCitySaveFilePath(path);
					city->SetCityNameChanged(false);
					window->DestroyCurrentScreen();
					window->CreateCityScreen();
					cRZAutoRefCount<cRZMessage2Standard> initMessage(new cRZMessage2Standard);
					initMessage->SetType(0x26c63341);
					initMessage->SetVoid1(segment);
					initMessage->SetVoid2(pathCopy);
					messageServer->MessageSend(initMessage);
					cRZAutoRefCount<cRZMessage2Standard> loadedMessage(new cRZMessage2Standard);
					loadedMessage->SetType(0x26c63342);
					loadedMessage->SetVoid1(segment);
					loadedMessage->SetVoid2(pathCopy);
					messageServer->MessageSend(loadedMessage);
					PostCityMessage(city, 0x26d31ec0, 0, 0, 0);
					city->Init();
					PostCityMessage(city, 0x2b96b3ea, 0, 0, 1);
					PostCityMessage(city, 0x26d31ec1, 0, 0, 1);
					PostCityMessage(city, 0xab96b05f, 0, 0, 1);
					PostCityMessage(city, 0xea8ae29a, 0, 0, 1);
					loaded = true;
				}
			}
			pathCopy->Release();
			if (!loaded && city)
			{
				city->Release();
				city = 0;
			}
		}
		if (!loaded)
			UnregisterCityDBSegment();
	}
	segment->Release();
	cISC4App *app = gApp;
	if (app)
	{
		app->AddRef();
		app->RunMessageServerPump(100, 500, 5000);
		app->RunMessageServer2Pump(100, 500, 5000);
		app->Release();
	}
	if (gResourceManager)
		gResourceManager->ForceGarbageCollection();
	return loaded;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
