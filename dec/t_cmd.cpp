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
	int GA(char option, int startIndex) const;
	int GB(char option, int startIndex) const;
	int FA(const cIGZString &searchTerm, bool caseSensitive) const;
	int FB(const cIGZString &searchTerm, bool caseSensitive) const;
	int SA(const cIGZString &searchTerm, bool caseSensitive) const;
	int SB(const cIGZString &searchTerm, bool caseSensitive) const;


protected:
	void ConvertStringArrayToString(const std::vector<cRZString> &array, cRZString &str);

	uint32_t refCount;
	std::vector<cRZString> arguments;
	cRZString fullText;
	cRZString emptyStr;
};


#pragma code_seg(".text$00913F1A")
int cRZCmdLine::GA(char option, int startIndex) const
{
	if (startIndex < 0)
		startIndex = 0;
	if (startIndex < (int)arguments.size())
	{
		cRZString switchChars("/-\\");
		char lower, upper;
		if (option >= 'A' && option <= 'Z')
		{
			upper = option;
			lower = option + ('a' - 'A');
		}
		else if (option >= 'a' && option <= 'z')
		{
			lower = option;
			upper = option - ('a' - 'A');
		}
		else
		{
			upper = option;
			lower = option;
		}
		for (uint32_t i = startIndex; i < arguments.size(); i++)
		{
			const cRZString &arg = arguments[i];
			if (arg.size() == 2)
			{
				char c = arg[1];
				if (switchChars.find(arg[0], 0) < switchChars.size() && (c == lower || c == upper))
					return i;
			}
		}
	}
	return -1;
}

#pragma code_seg(".text$00913F1A")
int cRZCmdLine::GB(char option, int startIndex) const
{
	if (startIndex < 0)
		startIndex = 0;
	if (startIndex < (int)arguments.size())
	{
		cRZString switchChars("/-\\");
		char lower, upper;
		if (option >= 'A' && option <= 'Z')
		{
			upper = option;
			lower = option + ('a' - 'A');
		}
		else if (option >= 'a' && option <= 'z')
		{
			lower = option;
			upper = option - ('a' - 'A');
		}
		else
		{
			upper = option;
			lower = option;
		}
		uint32_t i = startIndex;
		uint32_t count = arguments.size();
		for (; i < count; i++)
		{
			const cRZString &arg = arguments[i];
			if (arg.size() == 2)
			{
				char c = arg[1];
				if (switchChars.find(arg[0], 0) < switchChars.size() && (c == lower || c == upper))
					return i;
			}
		}
	}
	return -1;
}

#pragma code_seg(".text$009145A5")
int cRZCmdLine::FA(const cIGZString &searchTerm, bool caseSensitive) const
{
	uint32_t count = arguments.size();
	cRZString needle(searchTerm);
	cRZString lowered;
	if (!caseSensitive)
		needle.MakeLower();
	for (uint32_t i = 0; i < count; i++)
	{
		const std::string *arg = caseSensitive ? &arguments[i] : (lowered = arguments[i], lowered.MakeLower(), &lowered);
		if (needle == *arg)
			return i;
	}
	return -1;
}

#pragma code_seg(".text$009145A5")
int cRZCmdLine::FB(const cIGZString &searchTerm, bool caseSensitive) const
{
	uint32_t count = arguments.size();
	cRZString needle(searchTerm);
	cRZString lowered;
	if (!caseSensitive)
		needle.MakeLower();
	for (uint32_t i = 0; i < count; i++)
	{
		const cRZString *arg = &arguments[i];
		if (!caseSensitive)
		{
			lowered = *arg;
			lowered.MakeLower();
			arg = &lowered;
		}
		if (needle == *static_cast<const std::string *>(arg))
			return i;
	}
	return -1;
}

#pragma code_seg(".text$00914691")
int cRZCmdLine::SA(const cIGZString &searchTerm, bool caseSensitive) const
{
	uint32_t count = arguments.size();
	cRZString needle(searchTerm);
	cRZString lowered;
	if (!caseSensitive)
		needle.MakeLower();
	for (uint32_t i = 0; i < count; i++)
	{
		const cRZString *arg;
		if (caseSensitive)
			arg = &arguments[i];
		else
		{
			lowered = arguments[i];
			lowered.MakeLower();
			arg = &lowered;
		}
		if (arg->find(needle.data(), 0, needle.size()) < arg->size())
			return i;
	}
	return -1;
}

#pragma code_seg(".text$00914691")
int cRZCmdLine::SB(const cIGZString &searchTerm, bool caseSensitive) const
{
	uint32_t count = arguments.size();
	cRZString needle(searchTerm);
	cRZString lowered;
	if (!caseSensitive)
		needle.MakeLower();
	const cRZString *args = &arguments[0];
	for (uint32_t i = 0; i < count; i++)
	{
		uint32_t position, length;
		if (caseSensitive)
		{
			position = args[i].find(needle.data(), 0, needle.size());
			length = args[i].size();
		}
		else
		{
			lowered = args[i];
			lowered.MakeLower();
			position = lowered.find(needle.data(), 0, needle.size());
			length = lowered.size();
		}
		if (position < length)
			return i;
	}
	return -1;
}

#pragma code_seg()
