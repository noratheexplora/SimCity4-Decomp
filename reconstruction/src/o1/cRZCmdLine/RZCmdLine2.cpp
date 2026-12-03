// flags: o1
// cRZCmdLine, continued: switch lookup, substring search and the copy
// constructor. A switch is a "/", "-" or "\" followed by its name; a value
// follows a named switch after a ':' and a single-letter switch directly.
#include <vector>
#include <string.h>
#include <string>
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
	cRZCmdLine(const char *cmdLine);
	cRZCmdLine(const cIGZCmdLine &cmdLine);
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

#pragma code_seg(".text$00914001")
int cRZCmdLine::GetIndexOfSwitch(const cIGZString &searchTerm, int startIndex) const
{
	if (startIndex < 0)
		startIndex = 0;
	if (startIndex < (int)arguments.size())
	{
		cRZString delimiters("/-\\");
		uint32_t count = arguments.size();
		for (uint32_t i = startIndex; i < count; i++)
		{
			const cRZString &arg = arguments[i];
			if (arg.length() >= 2 && delimiters.find(arg[0]) < delimiters.length()
				&& searchTerm.Strlen() == arg.length() - 1)
			{
				cRZString term(searchTerm);
				term.MakeLower();
				cRZString name(arg);
				name.erase(0, 1);
				name.MakeLower();
				if (name.find(term) == 0)
					return i;
			}
		}
	}
	return -1;
}

#pragma code_seg(".text$00914240")
bool cRZCmdLine::IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const
{
	const cRZString *it = arguments.begin();
	cRZString delimiters("/-\\");
	cRZString value;
	char upperFlag, lowerFlag;

	if (option >= 'A' && option <= 'Z') { upperFlag = option; lowerFlag = option + ' '; }
	else if (option >= 'a' && option <= 'z') { lowerFlag = option; upperFlag = option - ' '; }
	else { upperFlag = option; lowerFlag = option; }

	for (; it != arguments.end(); ++it)
	{
		if (it->length() >= 2)
		{
			char flag = (*it)[1];
			if (delimiters.find((*it)[0]) < delimiters.length() && (flag == lowerFlag || flag == upperFlag))
			{
				if (it->length() == 2)
				{
					value.resize(0);
					return true;
				}
				if (unknown && it->length() >= 4 && (*it)[2] == '"' && (*it)[it->length() - 1] == '"')
				{
					if (it->length() == 4)
						value.resize(0);
					else
						value.assign(*it, 3, it->length() - 4);
				}
				else
					value.assign(*it, 2, it->length() - 2);
				valueOut.Copy(value);
				return true;
			}
		}
	}
	return false;
}

#pragma code_seg(".text$00914691")
int cRZCmdLine::FindSubString(const cIGZString &searchTerm, bool caseSensitive) const
{
	uint32_t count = arguments.size();
	cRZString needle(searchTerm);
	cRZString lowered;
	if (!caseSensitive)
		needle.MakeLower();
	for (uint32_t i = 0; i < count; i++)
	{
		uint32_t position, length;
		if (caseSensitive)
		{
			position = arguments[i].find(needle);
			length = arguments[i].length();
		}
		else
		{
			lowered = arguments[i];
			lowered.MakeLower();
			position = lowered.find(needle);
			length = lowered.length();
		}
		if (position < length)
			return i;
	}
	return -1;
}

#pragma code_seg(".text$00914A30")
cRZCmdLine::cRZCmdLine(const cIGZCmdLine &cmdLine)
	: refCount(0), arguments(), fullText(), emptyStr()
{
	cmdLine.GetCommandLineText(fullText);
	for (int i = 0, count = cmdLine.argc(); i < count; i++)
	{
		cRZString arg(cmdLine.argv(i));
		arguments.push_back(arg);
	}
}

#pragma code_seg()
