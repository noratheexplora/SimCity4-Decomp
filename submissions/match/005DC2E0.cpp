typedef unsigned int uint32_t;
class cIGZString;
class cISC4RegionalCity;

// the database file of a saved city; opened here only for its regional city record
class cIGZPersistDBSegment
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool vfn_0x0c(uint32_t, uint32_t, uint32_t);
	virtual bool Init();                               // +0x10
	virtual bool Shutdown();                           // +0x14
	virtual bool Open(bool openForRead, bool openForWrite); // +0x18
	virtual bool IsOpen();                             // +0x1c
	virtual void Close();                              // +0x20
	virtual void Flush();
	virtual bool GetPath(cIGZString &path);
	virtual void SetPath(const cIGZString &path);      // +0x2c
};

class cSC4DBSegment
{
public:
	cSC4DBSegment();                                   // 0x005D3740
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZPersistDBSegment *AsIGZPersistDBSegment();   // +0x0c
private:
	char pad_0x04[0x1dc - 4];
};

uint32_t SC4GetSegmentVersion(cIGZPersistDBSegment *segment); // 0x005DBF30
bool SC4WriteRegionalCity(cIGZPersistDBSegment *segment, cISC4RegionalCity *city); // 0x005DC1A0

// Opens the file of a saved city. Returns NULL when it cannot be opened or was written by an unsupported version.
// Expanded in 0x005DC220 (read) and 0x005DC2E0 (write).
__forceinline cIGZPersistDBSegment *OpenCitySegment(const cIGZString &path, bool openForRead, bool openForWrite)
{
	cIGZPersistDBSegment *segment = (new cSC4DBSegment)->AsIGZPersistDBSegment();
	segment->AddRef();
	if (segment->Init())
	{
		segment->SetPath(path);
		if (segment->Open(openForRead, openForWrite))
		{
			uint32_t version = SC4GetSegmentVersion(segment);
			if (version >= 0x3e && version <= 0x41)
				return segment;
		}
		segment->Shutdown();
	}
	segment->Release();
	return 0;
}

// The segment keeps its reference when it is no longer open, as in the original.
inline void CloseCitySegment(cIGZPersistDBSegment *segment)
{
	if (segment->IsOpen())
	{
		segment->Close();
		segment->Shutdown();
		segment->Release();
	}
}

#pragma code_seg(".text$005DC2E0")
bool SC4SaveRegionalCity(const cIGZString &path, cISC4RegionalCity *city)
{
	bool success = false;
	cIGZPersistDBSegment *segment = OpenCitySegment(path, false, true);
	if (segment)
	{
		success = SC4WriteRegionalCity(segment, city);
		CloseCitySegment(segment);
	}
	return success;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
