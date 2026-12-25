// flags: o1
// cGZWinFileBrowser::UpdateFileList (vtable slot 96): reads the current directory, applies the
// file name filters, sorts the entries and fills the rows of the list grid.
#include <list>
#include <string>
#include <vector>
#include "cIGZString.h"

// (as cRZString.h, but with the const char * constructor and the copy
// assignment inline (not expanded), as in the original: the compiler then
// knows they leave the vptr alone and drops the store the destructor makes
// on objects built with that constructor)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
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

// (a directory listing; declarations as in cRZDirectory/RZDirectory.cpp)
class cRZDirectory
{
public:
	cRZDirectory(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);   // 0x0091BD31
	~cRZDirectory();   // 0x0091B2F7

	void SetNewDirectoryEntryFilter(const cRZString &filter, bool readDirEntriesImmediately);   // 0x0091BCD7
	bool GetDirectoryNames(std::list<cRZString> &names, uint32_t flags);   // 0x0091B9D5
	bool GetFileNames(std::list<cRZString> &names);                        // 0x0091B9C7

protected:
	uint32_t dirEntries;         // +0x00 (std::list)
	uint32_t entryCount;         // +0x04
	uint8_t path[0x14];          // +0x08 (cRZString)
	uint8_t entryFilter[0x14];   // +0x1C (cRZString)
	bool includeCurrentDotDir;   // +0x30
	bool includeParentDotDir;    // +0x31
};

// (the parts of a path; declarations as in cRZPath/RZPathParts.cpp)
class cRZPathParts
{
public:
	cRZPathParts(const cRZString &path);   // 0x0091C2C5
	~cRZPathParts();                       // 0x0043AF80
	cRZString GetNameAndExtension();       // 0x0091C54D

protected:
	uint8_t parts[0x64];   // (five cRZString: drive, directory, name, extension, full)
};

void __cdecl AlphabetizeEntryList(std::list<cRZString> &names);                                      // 0x0091AE1E
bool __cdecl RZSplitPath(const char *path, char (*parts)[260], int32_t *count);                      // 0x00917D1A
bool __cdecl RZWildcardMatchStrings(const cRZString &name, const cRZString &pattern, bool caseSensitive);   // 0x00918EE2
bool __cdecl RZGetFileExtension(const cRZString &path, cRZString &extension);                        // 0x00918417
extern const char *gRZAllFilesPattern;   // 0x00B17B08

class cIGZBuffer;
class cIGZFont;

class cIGZWin : public cIGZUnknown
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
	virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual int32_t GetW();   // +0xA4
	virtual uint32_t GetH();   // +0xA8
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10C();
	virtual uint32_t SetFlag(uint32_t flag, bool value);   // +0x110
};

class cIGZWinCombo : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin();   // +0x0C
};

// (the text settings of one column: 0x24 bytes)
struct cFileBrowserField
{
	cIGZFont *font;
	uint32_t colors[6];
	uint8_t flag;
	uint8_t alignment;
	uint8_t pad_0x1E[6];
};

void __cdecl FitStringIntoWidth(cRZString &text, int32_t maxWidth, cIGZFont *font);   // 0x009A3B67

class cIGZWinGrid : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cIGZWin *AsIGZWin();   // +0x14
	virtual void Update();   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C();
	virtual void SetFirstRow(int32_t row);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void SelectCell(int32_t column, int32_t row, bool select);   // +0xB0
	virtual void vfn_0xB4();
	virtual void ClearSelection();   // +0xB8
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void SetColumnWidth(int32_t column, int32_t count, int32_t width);   // +0x104
	virtual void vfn_0x108();
	virtual void SetRowHeight(int32_t row, int32_t count, int32_t height);   // +0x10C
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150();
	virtual void SetCellField(int32_t column, int32_t row, cFileBrowserField *field);   // +0x154
	virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void vfn_0x178(); virtual void vfn_0x17C(); virtual void vfn_0x180(); virtual void vfn_0x184();
	virtual void ClearCells();   // +0x188
	virtual void vfn_0x18C(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual void vfn_0x19C();
	virtual bool IsCellVisible(int32_t column, int32_t row);   // +0x1A0
	virtual void vfn_0x1A4(); virtual void vfn_0x1A8(); virtual void vfn_0x1AC();
	virtual void ScrollToCell(int32_t column, int32_t row);   // +0x1B0
	virtual void vfn_0x1B4(); virtual void vfn_0x1B8(); virtual void vfn_0x1BC();
	virtual void SetCellText(int32_t column, int32_t row, const char *text, int32_t length, bool redraw, uint32_t format);   // +0x1C0
	virtual void vfn_0x1C4();
	virtual void SetCellImage(int32_t column, int32_t row, cIGZBuffer *image, bool redraw);   // +0x1C8
};

// (one row of the list: 0x48 bytes)
struct cBrowserEntryA
{
	cBrowserEntryA();    // 0x009A1EE6
	uint32_t type;
	uint32_t unknown04;
	cIGZBuffer *icon;    // +0x08
	cRZString name;      // +0x0C
	cRZString string20;
	cRZString string34;
};
enum
{
	kEntryParentDirectory = 0xBAA88501,
	kEntryDirectory = 0xBAA88502,
	kEntryFile = 0xBAA88503
};

// (one name pattern of a filter set)
struct cBrowserEntryC
{
	uint32_t unknown00;
	uint32_t unknown04;
	cRZString pattern;   // +0x08
};

// (how the entries are ordered: passed by value to the sort)
struct cBrowserEntryCompare
{
	uint32_t fileSortColumn;
	uint32_t fileSortDirection;
	uint32_t directorySort;
	int (__cdecl *compare)(cBrowserEntryA *, cBrowserEntryA *, uint32_t, uint32_t, uint32_t);
};
void __cdecl SortEntries(cBrowserEntryA **first, cBrowserEntryA **last, cBrowserEntryCompare compare);   // 0x009A308D (std::sort)

// (one column of the file list)
struct cFileListColumn
{
	bool visible;
	int32_t order;
	int32_t width;
};

class cIGZWinFileBrowser : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual bool IsFlagBitSet(uint32_t flag);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C(); virtual void vfn_0x170();
	virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C();
	virtual bool UpdateFileList();   // +0x180
	virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18C(); virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual bool SelectEntry(uint32_t index);   // +0x198
	virtual void vfn_0x19C();
	virtual bool ClearEntries();   // +0x1A0
};

class cGZWinFileBrowser : public cIGZWinFileBrowser
{
public:
	virtual bool UpdateFileList();

protected:
	enum { kShowDirectories = 4, kShowFiles = 8, kShowParentDirectory = 1 };

	uint8_t pad_0x04[0xD8];                  // (cGZWin)
	std::vector<cBrowserEntryA *> entries;   // +0xDC
	uint8_t pad_0xE8[0xC];
	cIGZWinCombo *directoryControl;          // +0xF4
	uint8_t pad_0xF8[4];
	cIGZWinGrid *grid;                       // +0xFC
	uint8_t pad_0x100[0x2C];
	cBrowserEntryCompare entryCompare;       // +0x12C
	std::vector<std::vector<cBrowserEntryC *> > filterSets;   // +0x13C
	uint8_t pad_0x148[0xC];
	uint32_t currentFilterSet;               // +0x154
	uint8_t pad_0x158[4];
	bool filterCaseSensitive;                // +0x15C
	uint8_t pad_0x160[0x10];
	cRZString currentDirectory;              // +0x170
	cRZString string184;                     // +0x184
	uint32_t selectionType;                  // +0x198 (1: a directory, 2: a file)
	uint32_t unknown19C;
	cRZString defaultSelection;              // +0x1A0
	cRZString parentDirectoryText;           // +0x1B4
	cRZString newDirectoryName;              // +0x1C8
	cFileListColumn iconColumn;              // +0x1DC
	cFileListColumn nameColumn;              // +0x1E8
	cFileListColumn typeColumn;              // +0x1F4
	cFileListColumn column3;                 // +0x200
	cFileListColumn column4;                 // +0x20C
	cFileListColumn gutterColumn;            // +0x218
	uint32_t rowHeight;                      // +0x224
	uint8_t pad_0x228[0x10];
	cFileBrowserField nameField;             // +0x238
	cFileBrowserField typeField;             // +0x25C
	cFileBrowserField iconField;             // +0x280
	cFileBrowserField driveField;            // +0x2A4
	cIGZFont *defaultFont;                   // +0x2C8
	cIGZBuffer *iconBuffers[7];              // +0x2CC (parent directory, directory, file, ..)
	uint8_t pad_0x2E8[0x2C];
	uint32_t scrollBarWidth;                 // +0x314
};

#pragma code_seg(".text$009A4EBA")
bool cGZWinFileBrowser::UpdateFileList()
{
	cRZString text;
	std::list<cRZString> directoryNames;
	std::list<cRZString> fileNames;
	cBrowserEntryA *entry;
	cRZDirectory directory(currentDirectory, true, false, false);

	grid->ClearSelection();
	grid->ClearCells();
	ClearEntries();

	if (IsFlagBitSet(kShowDirectories))
	{
		{
			cRZString filter(gRZAllFilesPattern);
			directory.SetNewDirectoryEntryFilter(filter, true);
		}
		directory.GetDirectoryNames(directoryNames, 0);
		AlphabetizeEntryList(directoryNames);

		char parts[2][260];
		int32_t count = 2;
		RZSplitPath(currentDirectory.data(), parts, &count);
		bool isRoot = count <= 1;
		if (!isRoot && IsFlagBitSet(kShowParentDirectory))
		{
			entry = new cBrowserEntryA;
			entry->type = kEntryParentDirectory;
			entry->name = parentDirectoryText;
			entries.push_back(entry);
		}
		if (directoryControl)
			directoryControl->AsIGZWin()->SetFlag(2, !isRoot);

		for (std::list<cRZString>::iterator it = directoryNames.begin(), end = directoryNames.end(); it != end; ++it)
		{
			const cRZString &name = *it;   // (its address is taken before the allocation)
			entry = new cBrowserEntryA;
			entry->type = kEntryDirectory;
			entry->name = name;
			entries.push_back(entry);
		}
	}

	if (IsFlagBitSet(kShowFiles))
	{
		{
			cRZString filter(gRZAllFilesPattern);
			directory.SetNewDirectoryEntryFilter(filter, false);
		}
		directory.GetFileNames(fileNames);

		if (!fileNames.empty())
		{
			for (std::list<cRZString>::iterator it = fileNames.begin(), end = fileNames.end(); it != end; ++it)
			{
				if (!filterSets.empty())
				{
					const std::vector<cBrowserEntryC *> &patterns = filterSets[currentFilterSet];
					if (!patterns.empty())
					{
						uint32_t i = 0;
						uint32_t patternCount = patterns.size();
						for (; i < patternCount; ++i)
						{
							if (RZWildcardMatchStrings(*it, patterns[i]->pattern, filterCaseSensitive))
								break;
						}
						if (i == patternCount)
							continue;
					}
				}
				cRZPathParts parts(*it);
				entry = new cBrowserEntryA;
				entry->type = kEntryFile;
				entry->name = parts.GetNameAndExtension();
				entry->icon = 0;
				entries.push_back(entry);
			}
		}
	}

	SortEntries(entries.begin(), entries.end(), entryCompare);

	nameColumn.width = grid->AsIGZWin()->GetW() - 2;
	if (entries.size() > grid->AsIGZWin()->GetH() / rowHeight)
		nameColumn.width -= scrollBarWidth;
	if (iconColumn.visible)
		nameColumn.width -= iconColumn.width;
	if (gutterColumn.visible)
		nameColumn.width -= gutterColumn.width;
	if (typeColumn.visible)
		nameColumn.width -= typeColumn.width;

	if (iconColumn.visible)
		grid->SetColumnWidth(iconColumn.order, 1, iconColumn.width);
	if (gutterColumn.visible)
		grid->SetColumnWidth(gutterColumn.order, 1, gutterColumn.width);
	if (nameColumn.visible)
		grid->SetColumnWidth(nameColumn.order, 1, nameColumn.width);
	if (typeColumn.visible)
		grid->SetColumnWidth(typeColumn.order, 1, typeColumn.width);

	int32_t row = 0;
	int32_t selectedRow = 0;
	int32_t found = 0;
	for (std::vector<cBrowserEntryA *>::iterator entryIt = entries.begin(); entryIt != entries.end(); ++entryIt, ++row)
	{
		cBrowserEntryA *entry = *entryIt;
		grid->SetCellField(gutterColumn.order, row, &iconField);
		// (each case fills all three columns; the binary shows the shared tails merged)
		switch (entry->type)
		{
		default:
			if (selectionType == 2 && !found)
			{
				if (defaultSelection.empty())
				{
					selectedRow = row;
					found = 1;
				}
				else
				{
					cRZString name(entry->name);
					cRZString wanted(defaultSelection);
					name.MakeLower();
					wanted.MakeLower();
					if (name == wanted)
					{
						selectedRow = row;
						found = 1;
					}
				}
			}
			if (iconColumn.visible)
			{
				if (entry->icon)
					grid->SetCellImage(iconColumn.order, row, entry->icon, true);
				else if (iconBuffers[2])
					grid->SetCellImage(iconColumn.order, row, iconBuffers[2], true);
				grid->SetCellField(iconColumn.order, row, &iconField);
			}
			if (typeColumn.visible)
			{
				RZGetFileExtension(entry->name, text);
				if (text.size() > 1 && text[0] == '.')
					text.erase(0, 1);
				text.MakeLower();
				if (typeField.font)
					FitStringIntoWidth(text, typeColumn.width - 2, typeField.font);
				else
					FitStringIntoWidth(text, typeColumn.width - 2, defaultFont);
				grid->SetCellText(typeColumn.order, row, text.data(), -1, true, 0);
				grid->SetCellField(typeColumn.order, row, &typeField);
			}
			text = entry->name;
			if (nameField.font)
				FitStringIntoWidth(text, nameColumn.width - 2, nameField.font);
			else
				FitStringIntoWidth(text, nameColumn.width - 2, defaultFont);
			grid->SetCellText(nameColumn.order, row, text.data(), -1, true, 0);
			grid->SetCellField(nameColumn.order, row, &nameField);
			break;

		case kEntryDirectory:
			if (selectionType == 1 && !found)
			{
				if (defaultSelection.size())
				{
					cRZString name(entry->name);
					cRZString wanted(defaultSelection);
					name.MakeLower();
					wanted.MakeLower();
					if (name == wanted)
					{
						selectedRow = row;
						found = 1;
					}
				}
				else
				{
					selectedRow = row;
					found = 1;
				}
			}
			if (iconColumn.visible)
			{
				if (iconBuffers[1])
					grid->SetCellImage(iconColumn.order, row, iconBuffers[1], true);
				grid->SetCellField(iconColumn.order, row, &iconField);
			}
			if (typeColumn.visible)
				grid->SetCellField(typeColumn.order, row, &typeField);
			text = entry->name;
			if (nameField.font)
				FitStringIntoWidth(text, nameColumn.width - 2, nameField.font);
			else
				FitStringIntoWidth(text, nameColumn.width - 2, defaultFont);
			grid->SetCellText(nameColumn.order, row, text.data(), -1, true, 0);
			grid->SetCellField(nameColumn.order, row, &nameField);
			break;

		case kEntryParentDirectory:
			if (iconColumn.visible)
			{
				if (iconBuffers[0])
					grid->SetCellImage(iconColumn.order, row, iconBuffers[0], true);
				grid->SetCellField(iconColumn.order, row, &iconField);
			}
			if (typeColumn.visible)
				grid->SetCellField(typeColumn.order, row, &typeField);
			text = entry->name;
			if (nameField.font)
				FitStringIntoWidth(text, nameColumn.width - 2, nameField.font);
			else
				FitStringIntoWidth(text, nameColumn.width - 2, defaultFont);
			grid->SetCellText(nameColumn.order, row, text.data(), -1, true, 0);
			grid->SetCellField(nameColumn.order, row, &nameField);
			break;
		}
	}

	grid->SetRowHeight(0, entries.size(), rowHeight);
	grid->SetFirstRow(0);
	grid->SelectCell(0, selectedRow, true);
	grid->Update();
	if (!grid->IsCellVisible(0, selectedRow))
		grid->ScrollToCell(0, selectedRow);
	if (!entries.empty())
		SelectEntry(selectedRow);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 009A4EBA
