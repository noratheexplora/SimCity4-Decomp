typedef unsigned int uint32_t;
class cIGZString;
class cISC4City;

// the database file of a saved city; opened here only for its regional city record
class cSC4DBSegment
{
public:
	cSC4DBSegment();                                   // 0x005D3740
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cSC4DBSegment *AsPersistDBSegment();       // +0x0c
	virtual bool Init();                               // +0x10
	virtual bool Shutdown();                           // +0x14
	virtual bool Open(bool openForRead, bool openForWrite); // +0x18
	virtual bool IsOpen();                             // +0x1c
	virtual void Close();                              // +0x20
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void SetPath(const cIGZString &path);      // +0x2c
private:
	char pad_0x04[0x1dc - 4];
};

uint32_t SC4GetSegmentVersion(cSC4DBSegment *segment); // 0x005DBF30
bool SC4ReadRegionalCity(cSC4DBSegment *segment, cISC4City **city); // 0x005DC070

// Opens the file of a saved city. Returns NULL when it cannot be opened or was written by an unsupported version.
// Expanded in 0x005DC220 (read) and 0x005DC2E0 (write).
__forceinline cSC4DBSegment *OpenCitySegment(const cIGZString &path, bool openForRead, bool openForWrite)
{
	cSC4DBSegment *segment = (new cSC4DBSegment)->AsPersistDBSegment();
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
inline void CloseCitySegment(cSC4DBSegment *segment)
{
	if (segment->IsOpen())
	{
		segment->Close();
		segment->Shutdown();
		segment->Release();
	}
}

#pragma code_seg(".text$005DC220")
bool SC4LoadRegionalCity(const cIGZString &path, cISC4City **city)
{
	bool success = false;
	cSC4DBSegment *segment = OpenCitySegment(path, true, false);
	if (segment)
	{
		success = SC4ReadRegionalCity(segment, city);
		CloseCitySegment(segment);
	}
	return success;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
