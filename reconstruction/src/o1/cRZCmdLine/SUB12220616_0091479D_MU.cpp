// flags: o1
// Puts the module path in front of the arguments of a command line, replacing an argument 0 with
// the same base name.
#include <string.h>
#include <string>
#include "cIGZString.h"

// codegen-only: as cRZString.h, but with the bodies of the default constructor, the const char *
// constructor and the copy assignment visible (cl calls them, it does not expand them): the compiler
// then knows they leave the vptr alone and drops the store the destructor makes on these objects.
// Tested: with the default constructor only declared, two extra vptr stores and other registers (rel 0.114).
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();	// 0x0090EAC5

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
class cIGZCmdLine_0091479D : public cIGZUnknown
{
public:
	virtual int argc() const = 0;
	virtual const char *argv(int index) const = 0;
	virtual bool GetCommandLineText_0091479D(cIGZString &out) const = 0;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual int FindSubString_0091479D(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual bool IsSwitchPresent_0091479D(char option, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch_0091479D(char option, int startIndex) const = 0;
	virtual bool IsSwitchPresent_0091479D(const cIGZString &searchTerm) const = 0;
	virtual bool IsSwitchPresent_0091479D(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch_0091479D(const cIGZString &searchTerm, int startIndex) const = 0;
	virtual bool InsertArgument(const cIGZString &arg, int index) = 0;
	virtual bool EraseArgument(int index) = 0;
};

uint32_t RZGetCurrentAppPath_0091479D(cIGZString &path);   // 0x00912467

// (removes the directory and the extension, then makes the rest lower case)
// codegen-only: __forceinline, because cl leaves a plain inline call here (tested) and the original has the code twice
__forceinline void StripToBaseName_0091479D(cRZString &name)
{
	size_t pos = name.find_last_of("\\/:");
	if (pos < name.size())
		name.erase(0, pos + 1);
	pos = name.find_last_of(".", (size_t)-1);
	if (pos < name.size())
		name.erase(pos, (size_t)-1);
	name.MakeLower();
}

#pragma code_seg(".text$0091479D")
void SetCmdLineModulePath_0091479D(cIGZCmdLine_0091479D *cmdLine, cIGZString *modulePath)
{
	bool hasArgs = cmdLine->argc() > 0;
	cRZString path;
	cRZString arg0;
	if (hasArgs)
		arg0 = cmdLine->argv(0);
	char buffer[0x200] = { 0 };
	if (modulePath)
		strncpy(buffer, modulePath->Data(), modulePath->Strlen());
	else
	{
		RZGetCurrentAppPath_0091479D(path);
		strncpy(buffer, path.data(), path.size());
	}
	if (hasArgs)
	{
		cRZString pathName;
		cRZString argName;
		if (path.empty())
			path = buffer;
		pathName = path;
		StripToBaseName_0091479D(pathName);
		argName = arg0;
		StripToBaseName_0091479D(argName);
		if (pathName == argName)
		{
			cmdLine->EraseArgument(0);
			cmdLine->InsertArgument(path, 0);
		}
		else
			hasArgs = false;
	}
	if (!hasArgs)
		path = buffer;
	if (!hasArgs && !path.empty())
		cmdLine->InsertArgument(path, 0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
