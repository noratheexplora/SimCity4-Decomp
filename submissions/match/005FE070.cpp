typedef unsigned int uint32_t;
#include "cRZAutoRefCount.h"

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
// 0x28 bytes, constructor at 0x0067E360; the meaning of the two calls is inferred
struct cResourceFactory : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void Write(cIGZUnknown *object, cIGZUnknown *record);   // 0x2c
	virtual void Init(int mode);                                    // 0x30
	cResourceFactory();
	char pad_0x04[0x24];
};
struct cIGZOStream
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetUint16(int version);   // 0x1c
	virtual void vfn_0x20();
	virtual void SetUint32(uint32_t value); // 0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool GetError();                // 0x48
};
struct cIGZPersistDBSegment
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual bool OpenRecord(const cGZPersistResourceKey &key, cIGZUnknown **record, int mode); // 0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void CloseRecord(cIGZUnknown *record);                                             // 0x60
};
struct cISCPropertyHolder
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool GetProperty(uint32_t id, uint32_t *value); // 0x20
};
struct cISCResExemplar
{
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsISCPropertyHolder();         // 0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetKey(cGZPersistResourceKey &key);        // 0x2c
};
cIGZPersistDBSegment *GetSegment(cIGZOStream *stream);      // 0x0045BAC0

struct cExemplarOwner
{
	char pad_0x00[0x18];
	cRZAutoRefCount<cISCResExemplar> exemplar;               // +0x18
	bool WriteProperties(cIGZOStream *stream);              // 0x005FD990
	int Write(cIGZOStream *stream);
};

#pragma code_seg(".text$005FE070")
int cExemplarOwner::Write(cIGZOStream *stream)
{
	stream->SetUint16(2);
	bool ok = WriteProperties(stream);
	if (ok)
	{
		cGZPersistResourceKey key;
		if (exemplar)
		{
			exemplar->GetKey(key);
			uint32_t count;
			if (exemplar->AsISCPropertyHolder()->GetProperty(0x6a871b82, &count) && count > 0)
			{
				cRZAutoRefCount<cIGZUnknown> object;
				if (exemplar->QueryInterface(0x456b8f1d, object.AsPPVoid()))
				{
					cIGZPersistDBSegment *segment = GetSegment(stream);
					if (segment)
					{
						cIGZUnknown *record;
						if (segment->OpenRecord(key, &record, 2))
						{
							cRZAutoRefCount<cIGZUnknown> target;
							if (record->QueryInterface(0xc56b8f08, target.AsPPVoid()))
							{
								cResourceFactory *factory = new cResourceFactory;
								factory->AddRef();
								factory->Init(0);
								factory->Write(object, target);
								factory->Release();
							}
							segment->CloseRecord(record);
						}
					}
				}
			}
		}
		stream->SetUint32(key.group);
		stream->SetUint32(key.type);
		stream->SetUint32(key.instance);
	}
	return ok && !stream->GetError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
