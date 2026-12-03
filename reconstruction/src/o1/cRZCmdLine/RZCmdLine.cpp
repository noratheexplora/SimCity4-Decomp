// flags: o1
// cRZCmdLine: the command line as a list of arguments, with switch lookup.
// Layout: vptr (0x00A82A20), reference count, the arguments (an STLport
// vector of cRZString), the full text and an empty string returned for
// out-of-range indices. Interface order follows Scion; the destructor is
// virtual (slot 15).
#include <vector>
#include "cRZString.h"

class cIGZCmdLine : public cIGZUnknown
{
public:
	virtual int argc() const = 0;
	virtual const char *argv(int index) const = 0;
	virtual bool GetCommandLineText(cIGZString &out) const = 0;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual int FindSubString(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch(char option, int startIndex) const = 0;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const = 0;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch(const cIGZString &searchTerm, int startIndex) const = 0;
	virtual bool InsertArgument(const cIGZString &arg, int index) = 0;
	virtual bool EraseArgument(int index) = 0;
};

class cRZCmdLine : public cIGZCmdLine
{
public:
	cRZCmdLine();
	cRZCmdLine(const char *cmdLine);
	virtual ~cRZCmdLine();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual int argc() const;
	virtual const char *argv(int index) const;
	virtual bool GetCommandLineText(cIGZString &out) const;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual int FindSubString(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const;
	virtual int GetIndexOfSwitch(char option, int startIndex) const;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const;
	virtual int GetIndexOfSwitch(const cIGZString &searchTerm, int startIndex) const;
	virtual bool InsertArgument(const cIGZString &arg, int index);
	virtual bool EraseArgument(int index);
	virtual const cRZString &operator[](int index) const;

protected:
	void ConvertStringArrayToString(const std::vector<cRZString> &array, cRZString &str);

	uint32_t refCount;
	std::vector<cRZString> arguments;
	cRZString fullText;
	cRZString emptyStr;
};

#pragma code_seg(".text$00913E97")
cRZCmdLine::cRZCmdLine() : refCount(0)
{
}

#pragma code_seg(".text$00913E16")
bool cRZCmdLine::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1 || iid == 0xA31E539C)  // GZIID_cIGZUnknown, GZIID_cIGZCmdLine
	{
		*outPtr = static_cast<cIGZCmdLine *>(this);
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00913E3B")
const cRZString &cRZCmdLine::operator[](int index) const
{
	if (index < (int)arguments.size())
		return arguments[index];
	return emptyStr;
}

#pragma code_seg(".text$00913E62")
const char *cRZCmdLine::argv(int index) const
{
	if (index < (int)arguments.size())
		return arguments[index].c_str();
	return emptyStr.c_str();
}

#pragma code_seg(".text$00913EC2")
bool cRZCmdLine::IsSwitchPresent(const cIGZString &searchTerm) const
{
	cRZString value;
	return GetIndexOfSwitch(searchTerm, 0) >= 0 || IsSwitchPresent(searchTerm, value, true);
}

#pragma code_seg(".text$00914BAE")
bool cRZCmdLine::InsertArgument(const cIGZString &arg, int index)
{
	int count = arguments.size();
	int position;
	if (count == 0)
		position = 0;
	else
	{
		position = index;
		if (position < 0)
			position = 0;
		else if (position >= count)
			position = count;
	}
	arguments.insert(arguments.begin() + position, cRZString(arg));
	ConvertStringArrayToString(arguments, fullText);
	return true;
}

#pragma code_seg(".text$00914C25")
bool cRZCmdLine::EraseArgument(int index)
{
	if (index >= (int)arguments.size())
		index = arguments.size() - 1;
	arguments.erase(arguments.begin() + index);
	ConvertStringArrayToString(arguments, fullText);
	return true;
}

// the same function serves other classes with the reference count at +4 and
// the destructor in slot 15
#pragma code_seg(".text$008D29B9")
uint32_t cRZCmdLine::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$009145A5")
int cRZCmdLine::Find(const cIGZString &searchTerm, bool caseSensitive) const
{
	uint32_t count = arguments.size();
	cRZString needle(searchTerm);
	cRZString lowered;
	if (!caseSensitive)
		needle.MakeLower();
	for (uint32_t i = 0; i < count; i++)
	{
		bool equal;
		if (caseSensitive)
			equal = needle == *static_cast<const std::string *>(&arguments[i]);
		else
		{
			lowered = arguments[i];
			lowered.MakeLower();
			equal = needle == lowered;
		}
		if (equal)
			return i;
	}
	return -1;
}
#pragma code_seg()
