#include <algorithm>
#include <vector>
#include "cRZAutoRefCount.h"
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
};


// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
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
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
struct cGZGraphicFormat
{
	int type, bitsPerPixel;
	cGZGraphicFormat(int newType, int newBits) : type(newType), bitsPerPixel(newBits) {}
	cGZGraphicFormat(const cGZGraphicFormat &other) : type(other.type), bitsPerPixel(other.bitsPerPixel) {}   // built in the argument area in the original
};

class cIGZBuffer
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init(int width, int height, cGZGraphicFormat format);  // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);                                 // +0x18
	virtual void Unlock(uint32_t flags);                               // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual const cRZRect *GetArea();                                  // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual uint32_t GetPixel(int x, int y);                           // +0x54
	virtual void SetPixel(int x, int y, uint32_t colour);              // +0x58
};

class cSLBuffer
{
public:
	cSLBuffer(const cRZString &name, int type, bool flag);             // 0x00602C30
	virtual ~cSLBuffer();                                              // 0x00602BE0

	cIGZBuffer *buffer;                                                // +0x04
	void *field_0x08;
	void *field_0x0c;
	void *field_0x10;
	int name[5];                                                       // +0x14
	int type;
	bool flag;
};

class cRZFile
{
public:
	static bool FileExists(const cIGZString &path);                    // 0x00919E96
};

// What the file dialog returns.
struct sFileSelection
{
	int field_0x00;
	int field_0x04;
	const cIGZString *path;                                            // +0x08
	int field_0x0c;
	int field_0x10;
};

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZWin *GetParentWin();                                   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void ChildRemove(cIGZWin *child);                          // +0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int GetW();                                                // +0xa4
	virtual int GetH();                                                // +0xa8
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void MoveTo(int x, int y);                                 // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void SetFlag(uint32_t flag, bool value);                   // +0x110
};

class cSC4WinLoadHeightField : public cIGZWin
{
public:
	cSC4WinLoadHeightField();                                          // 0x0079D810
	bool GetSelection(sFileSelection *selection);                      // 0x0079D650
	int pad_0x04[(0xf0 - 4) / 4];
};

class cIGZWinMgr
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void ModalRemove(cIGZWin *window);                         // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void ModalAdd(cIGZWin *window, bool flag);                 // +0x28
};

class cIRegionWindow
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIGZWin *GetParentWin();                                   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void ChildRemove(cIGZWin *child);                          // +0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int ModalDo(cIGZWin *dialog);                              // +0xa4
	virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void ShowMessage(const cIGZString &text, const cIGZString &title, int flags, bool modal, int unknown);   // +0xb0
};

class cISC4RegionalCity
{
public:
	virtual void vfn_0x00();
};

class cISC4Region
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cISC4RegionalCity *GetCity(int x, int z);                  // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void RemoveCity(cISC4RegionalCity **city);                 // +0x38
};
class cISC4RegionManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cISC4Region *GetRegion(uint32_t id);                       // +0x2c
};

class cSC4City
{
public:
	char pad_0x00[0x200];
	cRZAutoRefCount<cIGZBuffer> mHeightMap;                            // +0x200
};
class cIRegionCityNamer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetSaveName(cRZString &name);                         // +0x28
};

class cISC4App
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void OpenCity(int city);                                   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetCityState(int state);                              // +0x30
	virtual void vfn_0x34();
	virtual void CloseCity();                                          // +0x38
	virtual void SaveCity(const cRZString &name, int flags);           // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual cISC4RegionManager *GetRegionManager();                    // +0x88
	virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual cIRegionCityNamer *GetCityNamer();                         // +0x94
	virtual void vfn_0x98();
	virtual cSC4City *GetCity();                                       // +0x9c
};

class cIGZGraphicSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool CreateBuffer(cIGZBuffer **buffer);                    // +0x0c
};

extern cISC4App *DAT_00b43c94;
extern cIGZGraphicSystem *DAT_00b43c9c;
extern cIGZUnknown *DAT_00b43cd0;
extern cIGZWinMgr *DAT_00b43ce0;

struct sRegionCityInfo
{
	int minX, minZ;               // +0x00
	int cellX, cellZ;             // +0x08
	int field_0x10;
	int field_0x14;
	uint8_t size;                 // +0x18: 0 small, 1 medium, 2 large
	char pad_0x19[0x80 - 0x19];
};

class cSC4WinRegionScreen
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	int GetOrCreateRegionalCity(sRegionCityInfo *info, bool create);   // 0x007AEA00
	void CreateRegionFromBitmap();

private:
	cIRegionWindow *mWindow;                                           // +0x04
	int pad_0x08[(0x118 - 8) / 4];
	std::vector<sRegionCityInfo> mCities;                              // +0x118
	int pad_0x124[(0x1a4 - 0x124) / 4];
	uint32_t mRegionID;                                                // +0x1a4
};

#pragma code_seg(".text$007AEDD0")
void cSC4WinRegionScreen::CreateRegionFromBitmap()
{
	cISC4Region *region = DAT_00b43c94->GetRegionManager()->GetRegion(mRegionID);
	cRZString path;
	bool selected = false;
	cRZAutoRefCount<cSC4WinLoadHeightField> dialog(new cSC4WinLoadHeightField);
	dialog->SetFlag(0x10000, true);
	dialog->SetFlag(0x100, true);
	cIGZWin *parent = mWindow->GetParentWin();
	if (parent)
	{
		int x = (parent->GetW() - dialog->GetW()) / 2;
		int y = (parent->GetH() - dialog->GetH()) / 2;
		dialog->MoveTo(x, y);
	}
	DAT_00b43ce0->ModalAdd(dialog, true);
	if (mWindow->ModalDo(dialog))
	{
		sFileSelection selection;
		if (dialog->GetSelection(&selection))
		{
			static_cast<cIGZString &>(path) = *selection.path;
			selected = true;
		}
	}
	DAT_00b43ce0->ModalRemove(dialog);
	mWindow->ChildRemove(dialog);
	if (!selected)
		return;

	cRZAutoRefCount<cIGZBuffer> bitmap;
	if (cRZFile::FileExists(path))
	{
		cSLBuffer file(path, 2, false);
		if (file.buffer)
		{
			bitmap = file.buffer;
			cRZAutoRefCount<cIGZUnknown> lock(DAT_00b43cd0);
			cISC4App *app = DAT_00b43c94;
			const cRZRect *area = bitmap->GetArea();
			int width = 0;
			int height = 0;
			for (uint32_t i = 0; i < mCities.size(); ++i)
			{
				width = std::max(width, mCities[i].minX + 1);
				height = std::max(height, mCities[i].minZ + 1);
			}
			width = width * 64 + 1;
			height = height * 64 + 1;
			if (area->Width() == width && area->Height() == height)
			{
				int count = mCities.size();
				for (int i = 0; i < count; ++i)
				{
					const sRegionCityInfo &info = mCities[i];
					cISC4RegionalCity *city = region->GetCity(info.cellX, info.cellZ);
					if (city)
						region->RemoveCity(&city);
				}
				AddRef();
				for (int i = 0; i < count; ++i)
				{
					sRegionCityInfo &info = mCities[i];
					// read at the top of the loop in the original
					int cellX = info.cellX;
					int cellZ = info.cellZ;
					int size = 256 >> (2 - info.size);
					cIGZBuffer *heightMap = 0;
					if (DAT_00b43c9c->CreateBuffer(&heightMap) && heightMap->Init(size, size, cGZGraphicFormat(2, 8)))
					{
						if (bitmap->Lock(0x800))
						{
							if (heightMap->Lock(0x8080))
							{
								int left = cellX * 64;
								int top = cellZ * 64;
								for (int x = 0; x < size; ++x)
								{
									for (int y = 0; y < size; ++y)
										heightMap->SetPixel(x, y, bitmap->GetPixel(left + x, top + y));
								}
								heightMap->Unlock(0x8080);
							}
							bitmap->Unlock(0x800);
						}
						cSC4City *city = app->GetCity();
						city->mHeightMap = heightMap;
						// a value of its own: the original reads the vtable of app after this call
						int cityFile = GetOrCreateRegionalCity(&info, true);
						app->OpenCity(cityFile);
						city->mHeightMap = 0;
						cRZString name;
						app->GetCityNamer()->GetSaveName(name);
						app->SaveCity(name, 0);
						app->CloseCity();
					}
				}
				Release();
				app->SetCityState(0);
			}
			else
			{
				mWindow->ShowMessage(cRZString().Sprintf("Region bitmap size is incorrect -- %dx%d, should be %dx%d",
					area->Width(), area->Height(), width, height),
					cRZString("Region generation error"), 0, true, 0);
				return;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
