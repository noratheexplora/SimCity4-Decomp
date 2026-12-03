// flags: o1
// Members of a 25-slot framework class (vtable 0x00AC5488, secondary vtable
// 0x00AC5454 at +4; inferred role: a resource/packed-data provider keyed by
// name) that keeps a map of cRZString -> vector of 0x14-byte entries at +0x4C.
#include <map>
#include <vector>
#include "cRZString.h"

// (the original's TU has this constructor inline, which drops the dead vptr store of the destructor)
inline cRZString::cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}

class cIGZSink
{
public:
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void Write(const void *data, uint32_t size);
};

struct sEntry
{
	uint32_t a;
	std::vector<unsigned char> data;
	uint32_t e;
	uint32_t Size() const { return data.size(); }
	const void *Data() const { return &data[0]; }
};

struct LR { bool operator()(const cRZString &a, const cRZString &b) const { return a < b; } };

class cGZNamedData
{
public:
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual bool Probe(sEntry *e, int a, int b);

	uint32_t CopyOut(const cIGZString &name, cIGZSink **sinks, uint32_t count);   // 0x00894198
	bool HasData(const cIGZString &name, cIGZSink *sink);                         // 0x0089423C

	char pad[0x4c - 4];
	std::map<cRZString, std::vector<sEntry>, LR> map;   // +0x4C
};

#pragma code_seg(".text$00894198")
uint32_t cGZNamedData::CopyOut(const cIGZString &name, cIGZSink **sinks, uint32_t count)
{
	cRZString key(name);
	std::map<cRZString, std::vector<sEntry>, LR>::iterator it = map.find(key);
	if (it != map.end())
	{
		uint32_t n = (uint32_t)it->second.size();
		if (n > count)
			n = count;
		for (uint32_t i = 0; i < count; i++)
		{
			sEntry *e = &it->second[i];
			if (sinks[i])
			{
				sinks[i]->Write(e->Data(), e->Size());
			}
		}
		return n;
	}
	return 0;
}

#pragma code_seg(".text$0089423C")
bool cGZNamedData::HasData(const cIGZString &name, cIGZSink *sink)
{
	cRZString key(name);
	std::map<cRZString, std::vector<sEntry>, LR>::iterator it = map.find(key);
	if (it != map.end())
	{
		uint32_t n = (uint32_t)it->second.size();
		for (uint32_t i = 0; i < n; i++)
		{
			sEntry *e = &it->second[i];
			if (Probe(e, 0, 0))
			{
				sink->Write(e->Data(), e->Size());
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
