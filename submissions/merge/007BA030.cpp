#include <string>

// codegen-only: novtable as in the integrated string headers; the plain form stores the interface vtable first (343 B), tested
struct __declspec(novtable) cIGZString
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &other) : std::string(other, 0, std::string::npos), refCount(0) {}
	cRZString &operator=(const cRZString &other) { std::string::operator=(other); return *this; }
	virtual ~cRZString() {}

	unsigned refCount;
};

class cRZFile
{
public:
	cRZFile(const cRZString &path);                     // 0x00918C00
	~cRZFile();                                         // 0x00918C70
	bool OpenFile(unsigned access, unsigned newCreateMode, unsigned share); // 0x00919B00
	bool SetLength(unsigned length);                      // 0x009188F1
	int SeekToPosition(int position);                   // 0x00918374
	bool Write(const void *data, int size);             // 0x009183AD
	bool Close();                                       // 0x009188A5

	char pad_0x00[0x80];
};

//@@block 007B7F20
#pragma code_seg(".text$007B7F20")
// Scrambles the text of source into dest.
bool FUN_007b7f20(cRZString *source, cRZString *dest)
{
	cRZString text(*source);
	for (unsigned i = 0; i < text.size(); i++)
		text[i] ^= 0x7b;
	*dest = text;
	return true;
}
#pragma code_seg()

class cSC4WinSnapshotAlbum
{
public:
	void FUN_007b9140(cRZString *name, cRZString *path);
	bool Save(cRZString *name, cRZString *text);
};

//@@block 007BA030
#pragma code_seg(".text$007BA030")
bool cSC4WinSnapshotAlbum::Save(cRZString *name, cRZString *text)
{
	cRZString path;
	cRZString scrambled;
	FUN_007b9140(name, &path);
	FUN_007b7f20(text, &scrambled);

	cRZFile file(path);
	if (file.OpenFile(2, 3, 1))
	{
		file.SetLength(0);
		file.SeekToPosition(0);
		file.Write(scrambled.begin(), scrambled.size());
		file.Close();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4WinSnapshotAlbum/SUB12100147_007B7F20_MU.cpp
// merge-vas: 007BA030
