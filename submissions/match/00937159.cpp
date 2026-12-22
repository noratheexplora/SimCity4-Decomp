// flags: o1
// The sound system's configuration object (inferred name cSndConfig), as in SndConfig.cpp.
#include <map>
#include <set>
#include "gzcom.h"
#include "cRZString.h"

class cIGZFile;

// +0x1C: the sections (12 bytes)
class cRZIniFileSections
{
public:
	cRZIniFileSections();    // 0x00671890
	~cRZIniFileSections();   // 0x00662B30
	void clear();            // 0x00662AF0
	void *find(const cRZString &name);   // 0x00662840 (the node, or the header)
	void *header;
	void *data[2];   // (leftmost node is the header's +8)
};

// +0x28: the entries, (key, value) string pairs (12 bytes)
class cRZIniFileEntries
{
public:
	cRZIniFileEntries();    // 0x0081D200
	~cRZIniFileEntries();   // 0x0081D1B0
	void *find(const cRZString &name);   // 0x00662840 (same code as the sections' find)
	void *header;
	void *data[2];
};

class cRZIniFile
{
public:
	cRZIniFile();
	cRZIniFile(const cRZString &path);
	cRZIniFile(cIGZFile *file);
	virtual ~cRZIniFile();

	virtual const cIGZString &GetPath() const;      // (0x0091C570, shared with cRZFile)
	virtual void SetPath(const cRZString &path);
	void SetPathCall(const cRZString &path);   // (the same code, called directly)
	virtual cIGZFile *GetFile() const;              // (0x009DB800, shared)
	virtual bool SetFile(cIGZFile *file);
	virtual bool Close();
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value);
	virtual bool GetInt(const cRZString &section, const cRZString &key, int *value);
	virtual uint32_t GetBinary(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t GetBinary(const cRZString &section, const cRZString &key, void *data, uint32_t size);
	virtual bool SetString(const cRZString &section, const cRZString &key, const cRZString &value);
	virtual bool SetInt(const cRZString &section, const cRZString &key, int value);
	virtual bool SetBinary(const cRZString &section, const cRZString &key, const void *data, uint32_t size);
	virtual bool EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);   // (name from the Mac build)
	virtual bool EnumSections(void (*callback)(cRZString *, cRZString *, void *), void *context);   // (name from the Mac build)
	virtual bool HasSection(const cIGZString &section);
	virtual bool SetFlag18(bool value);
	virtual bool Load(bool create);   // 0x0091DB73
	virtual bool GetFileLine(cRZString &line);
	virtual bool Open(bool forWriting);

protected:
	cRZString path;                 // +0x04
	bool flag18;                    // +0x18
	bool dirty;                     // +0x19
	cRZIniFileSections sections;    // +0x1C
	cRZIniFileEntries entries;      // +0x28
	cIGZFile *file;                 // +0x34
	bool flag38;                    // +0x38
};

// ---- the sound system's configuration object (inferred name cSndConfig; created
// by the director 0x9B2D3D2F as class 3D802D67 through 0x00936480) ----
// A settings file (cRZIniFile) plus a second interface at +0x3C (vtable 0x00AD2394,
// reference counted at +0x40) that reads the "Config" section and then the
// "DBSegments" / "ResourceFactories" sections.

class cIGZSoundConfig : public cIGZUnknown
{
public:
	virtual bool Load() = 0;       // 0x0093756A
	virtual bool Slot4() = 0;      // 0x00937159
	virtual bool EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context) = 0;
	virtual bool SetPath(const cIGZString &path) = 0;
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value) = 0;
};

class cSndConfig : public cRZIniFile, public cIGZSoundConfig
{
public:
	cSndConfig();
	cSndConfig(cIGZFile *file);
	virtual ~cSndConfig();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Load();
	virtual bool Slot4();
	virtual bool EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);
	virtual bool SetPath(const cIGZString &path);
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value);
	using cRZIniFile::SetPath;

	bool AddDataBlock(const cIGZString &path);
	bool LoadTrackDataBlocks();
	bool LoadHitManTypeGroups();
	bool LoadSndDataSourceCreators();
	bool LoadSndCreators();
	bool LoadResourceFactories();
	bool LoadPackedDbSegments();
	bool AddGroupEntry(uint32_t id, cRZString &text);
	bool AddPackedDbSegment(uint32_t key, const cRZString &text);
	bool RegisterFactory(uint32_t key, const cIGZString &clsidText);
	bool AddSegmentDirectory(uint32_t key, const cRZString &text);   // 0x00936707
	bool LoadResourceSpec(uint32_t key, const cRZString &text);      // 0x0093657D

private:
	uint32_t refCount;          // +0x40
	std::set<unsigned long> ids;    // +0x44
	bool flag50;                // +0x50
	cRZString name;             // +0x54
};

typedef std::map<uint32_t, cRZString> tSndEntryMap;
void __cdecl CollectEntry(cRZString *key, cRZString *value, void *context);   // 0x009368C0

bool __cdecl RZStringEqual(const std::string *a, const std::string *b);   // 0x0043AB70
extern cRZString *gDisableFlushKey;   // 0x00B633A0

// (reads the "Config" section's flush flag, then registers the listed segments and segment directories that are
// not in the set of known ids)
#pragma code_seg(".text$00937159")
bool cSndConfig::Slot4()
{
	cRZString section("Config");
	cRZString value;
	if (GetString(section, *gDisableFlushKey, value))
		flag50 = RZStringEqual(&value, &cRZString("true")) != 0;
	tSndEntryMap segments;
	section = "DBSegments";
	EnumEntries(section, CollectEntry, &segments);
	section = cRZString("DBSegmentDirectoryFiles");
	tSndEntryMap directories;
	EnumEntries(section, CollectEntry, &directories);
	for (tSndEntryMap::iterator it = segments.begin(); it != segments.end(); ++it)
	{
		unsigned long key = it->first;
		if (ids.find(key) == ids.end())
		{
			cRZString text(it->second);
			RegisterFactory(key, text);
		}
	}
	for (tSndEntryMap::iterator it = directories.begin(); it != directories.end(); ++it)
	{
		unsigned long key = it->first;
		if (ids.find(key) == ids.end())
		{
			cRZString text(it->second);
			AddSegmentDirectory(key, text);
		}
	}
	for (tSndEntryMap::iterator it = segments.begin(); it != segments.end(); ++it)
	{
		unsigned long key = it->first;
		if (ids.find(key) == ids.end())
		{
			cRZString text(it->second);
			LoadResourceSpec(key, text);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
