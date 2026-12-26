#include <string>
#include <vector>
#include "gzcom.h"

// (game-code lineage: the interface's base has no vtable store either)
class cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class cIGZString : public cIGZUnknownNV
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


class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();   // 0x0090E8A6
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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
	cRZCmdLine(const char *commandLine);   // 0x914E14
	virtual ~cRZCmdLine();                 // 0x419490
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual int argc() const;              // 0x913E8A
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
	virtual const cRZString &operator[](int index) const;   // +0x40
protected:
	uint32_t refCount;
	std::vector<cRZString> arguments;
	cRZString fullText;
	cRZString emptyStr;
};
class cRZVariant_0045C1A0   // 0x14 bytes
{
public:
	cRZVariant_0045C1A0(const cIGZString &value);   // 0x915CDE
	cRZVariant_0045C1A0(uint32_t value);            // 0x915D94
	cRZVariant_0045C1A0(bool value);                // 0x915E8E
	~cRZVariant_0045C1A0();                         // 0x915EB5
	char pad_0x00[0x14];
};
class cIGZVariant_0045C1A0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual bool GetValBool();                      // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void GetValString(cIGZString &value);   // +0xdc
};
class cIGZCommandParameterSet_0045C1A0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZVariant_0045C1A0 *GetParameter(int index);        // +0x14
	virtual cIGZVariant_0045C1A0 *GetParameter_2(int index);       // +0x18
	virtual void SetParameter(int index, const cRZVariant_0045C1A0 &value);   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetStatusParameterValue(int result);                           // +0x28
};
class cIGZMessage2_0045C1A0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual uint32_t GetType();     // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual uint32_t GetData1();    // +0x24
	virtual void *GetVoid1();       // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void *GetVoid2();       // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void *GetVoid3();       // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual int GetData4();         // +0x60
};
class cISC4City_0045C1A0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void SetCityName(const cIGZString &name);     // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void SetMayorName(const cIGZString &name);    // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool GetEstablished();                        // +0x58
	virtual void SetEstablished(bool established);        // +0x5c
};
class cIGZMessageTarget2_0045C1A0 { public: virtual bool DoMessage(cIGZMessage2_0045C1A0 *message); };
class cSC4City_0045C1A0 : public cISC4City_0045C1A0, public cIGZMessageTarget2_0045C1A0
{
public:
	virtual bool DoMessage(cIGZMessage2_0045C1A0 *message);
	bool WriteRegionViewThumbnail(const char *path, void *image, bool force);   // 0x459B20
	char pad_0x08[0x74 - 0x08];
	cRZString cityName;       // +0x74
	char pad_0x88[0x9c - 0x88];
	cRZString mayorName;      // +0x9c
	char pad_0xb0[0x118 - 0xb0];
	uint32_t cityLanguage;    // +0x118
	uint32_t cityCountry;     // +0x11c
};
#pragma code_seg(".text$0045C1A0")
bool cSC4City_0045C1A0::DoMessage(cIGZMessage2_0045C1A0 *message)
{
	uint32_t type = message->GetType();
	cIGZCommandParameterSet_0045C1A0 *input = (cIGZCommandParameterSet_0045C1A0 *)message->GetVoid1();
	cIGZCommandParameterSet_0045C1A0 *output = (cIGZCommandParameterSet_0045C1A0 *)message->GetVoid2();
	switch (type)
	{
	case 0x26c63343:
	{
		const char *path = (const char *)message->GetVoid1();
		void *image = message->GetVoid3();
		bool force = message->GetData4() != 0;
		WriteRegionViewThumbnail(path, image, force);
		break;
	}
	case 0x230e27ac:
	{
		cRZCmdLine commandLine(((cIGZString *)message->GetVoid2())->ToChar());
		switch (message->GetData1())
		{
		case 0xea73fcc2:
			if (commandLine.argc() >= 2)
				SetCityName(commandLine[1]);
			break;
		case 0xea73fcd8:
			if (commandLine.argc() >= 2)
				SetMayorName(commandLine[1]);
			break;
		}
		break;
	}
	case 0x6bac4b40:
	{
		cRZString name;
		input->GetParameter(0)->GetValString(name);
		if (name.size())
			SetCityName(name);
		break;
	}
	case 0xebac4b42:
	{
		cRZString name;
		input->GetParameter(0)->GetValString(name);
		if (name.size())
			SetMayorName(name);
		break;
	}
	case 0xabb5eaeb:
	{
		cIGZVariant_0045C1A0 *parameter = input->GetParameter_2(0);
		bool established = true;
		if (parameter && !parameter->GetValBool())
			established = false;
		if (established)
			SetEstablished(true);
		else
			output->SetStatusParameterValue(2);
		break;
	}
	case 0xcbac4b3f:
		output->SetParameter(0, cRZVariant_0045C1A0(cityName));
		break;
	case 0xebac4b41:
		output->SetParameter(0, cRZVariant_0045C1A0(mayorName));
		break;
	case 0x8bb5eae9:
		output->SetParameter(0, cRZVariant_0045C1A0(GetEstablished()));
		break;
	case 0xabac4a22:
		output->SetParameter(0, cRZVariant_0045C1A0(cityLanguage));
		output->SetParameter(1, cRZVariant_0045C1A0(cityCountry));
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
