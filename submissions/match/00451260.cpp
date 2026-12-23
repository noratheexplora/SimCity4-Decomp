// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <list>
#include <vector>
#include <hash_map>
// codegen-only: bodiless trait, plain form tested (0.379). The game's string range constructor (0x00408420) copies
// char by char, not with memmove as this STLport configuration does, and is called out of line here.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); without it: 0.154.
class __declspec(novtable) cIGZString : public cIGZUnknown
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


// codegen-only: as cRZString.h, with the default and std::string constructors inline, because they are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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


class cIGZCOMLibrary : public cIGZUnknown
{
public:
	virtual void GetPath(cIGZString &path);   // +0x0C
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool AddLibrary(const cIGZString &path);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void GetLibraryList(cIGZCOMLibrary **libraries, uint32_t &count);   // +0x34
};
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void GetPluginDirectory(cIGZString &path);   // +0xDC
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void GetUserPluginDirectory(cIGZString &path);   // +0xEC
};
cIGZCOM *RZGetCOM();   // 0x0090DDF1

class cRZDirectory
{
public:
	cRZDirectory(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);   // 0x0091BD31
	~cRZDirectory();                                                                          // 0x0091B2F7
	void SetNewDirectoryEntryFilter(const cRZString &filter, bool readDirEntriesImmediately); // 0x0091BCD7
	bool GetDirectoryEntries(std::list<cRZString> &entries);                                  // 0x0091B9C7
	static bool DoesDirectoryExist(const cRZString &path);                                    // 0x0091B6CA
private:
	char pad_0x00[0x34];
};
class cRZIniFile
{
public:
	cRZIniFile(const cRZString &path);   // 0x0091CEE3
	~cRZIniFile();                       // 0x0091CDE3
	bool ReadString(const cRZString &section, const cRZString &key, cRZString &value);   // 0x0091CBB3
private:
	char pad_0x00[0x3C];
};
bool RZFileExists(const cIGZString &path);                                      // 0x00919E96
bool RZPathStem(const cIGZString &path, cIGZString &out, bool withExtension);   // 0x0091A93D
static const char *gCodePluginPattern = "*.dll";   // 0x00B07EDC

class cIGZMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(class cGZMessage &message); };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(class cIGZMessage2 *message); };
class cIGZWinMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(void *window, class cGZMessage &message); };

class cSC4App : public cIGZMessageTarget, public cIGZMessageTarget2, public cIGZWinMessageTarget, public cISC4App
{
public:
	int AddCodePlugins(const cRZString &directory);
};

#pragma code_seg(".text$00451260")
int cSC4App::AddCodePlugins(const cRZString &directory)
{
	int addedCount = 0;
	if (directory.empty())
	{
		cRZString pluginDirectory;
		GetPluginDirectory(pluginDirectory);
		if (!pluginDirectory.empty())
			addedCount = AddCodePlugins(pluginDirectory);
		GetUserPluginDirectory(pluginDirectory);
		if (!pluginDirectory.empty())
			addedCount += AddCodePlugins(pluginDirectory);
	}
	else if (cRZDirectory::DoesDirectoryExist(directory))
	{
		cIGZCOM *com = RZGetCOM();
		if (com)
		{
			cIGZCOMLibrary **libraries = 0;
			cRZString *libraryPaths = 0;
			uint32_t libraryCount = 0;
			com->GetLibraryList(0, libraryCount);
			if (libraryCount != 0)
			{
				libraries = new cIGZCOMLibrary *[libraryCount];
				libraryPaths = new cRZString[libraryCount];
				com->GetLibraryList(libraries, libraryCount);
				for (uint32_t i = 0; i < libraryCount; i++)
				{
					libraries[i]->GetPath(libraryPaths[i]);
					libraries[i]->Release();
				}
			}

			cRZDirectory pluginDirectory(directory, false, false, false);
			std::list<cRZString> fileNames;
			cRZString pattern(gCodePluginPattern);
			cRZString pluginPath;
			cRZString iniPath;
			cRZString iniName;
			pluginDirectory.SetNewDirectoryEntryFilter(pattern, false);
			pluginDirectory.GetDirectoryEntries(fileNames);
			for (std::list<cRZString>::iterator it = fileNames.begin(); it != fileNames.end(); ++it)
			{
				bool addPlugin = true;
				pluginPath = directory + *it;
				for (uint32_t i = 0; i < libraryCount; i++)
				{
					if (libraryPaths[i] == pluginPath)
					{
						addPlugin = false;
						break;
					}
				}
				if (addPlugin)
				{
					iniPath = directory;
					RZPathStem(pluginPath, iniName, false);
					iniName.append(".ini");
					iniPath.append(iniName);
					if (RZFileExists(iniPath))
					{
						cRZIniFile iniFile(iniPath);
						cRZString value;
						if (iniFile.ReadString(cRZString("Admin"), cRZString("Enabled"), value))
						{
							cRZString falseText("false");   // destroyed after both tests
							if (value.IsEqual(&falseText, false) || value == "0")
								addPlugin = false;
						}
					}
					if (addPlugin)
					{
						com->AddLibrary(pluginPath);
						addedCount++;
					}
				}
			}
			delete[] libraries;
			delete[] libraryPaths;
		}
	}
	return addedCount;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
