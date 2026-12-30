// flags: o1
// The keyboard accelerator resource read from its text form (slot 4 of the table at 0x00ADA5F4), one
// entry per line: "<key and modifiers> = ... 0x<type> 0x<data1> 0x<data2> 0x<data3>".
#include <stddef.h>
#include <string.h>
#include <string>
#include <map>
#include "gzcom.h"
#include "cIGZString.h"

extern "C" int __cdecl isdigit(int);
extern "C" int __cdecl isalnum(int);
extern "C" int __cdecl atoi(const char *);

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper();
	void Trim();
	bool SplitTokenDelimited(char delimiter, cRZString &token);
	bool SplitTokenSeparated(char delimiter, cRZString &token);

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

uint32_t RZHexToULong(const char *text);   // 0x0090FCEF

class cSerialStream_00984587;

// (the reader's view of the line: the string's three pointers)
struct sLineStr_00984587
{
	char *start, *finish, *endOfStorage;
};

struct cGZMessage
{
	cGZMessage() : type(0), data1(0), data2(0), data3(0) {}
	cGZMessage(const cGZMessage &src) : type(src.type), data1(src.data1), data2(src.data2), data3(src.data3) {}
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};

class cRZWinKeyAcceleratorRes_00984587
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void ForEach(void *visitor, void *context);
	virtual bool SerialRead(cSerialStream_00984587 *stream);

private:
	bool ReadLine(cSerialStream_00984587 *stream, sLineStr_00984587 *line);   // 0x0098452F

	uint8_t pad_0x04[0x18];
	std::map<uint32_t, cGZMessage> accelerators;   // 0x1C, by key code and modifier bits
};

#pragma code_seg(".text$00984587")
bool cRZWinKeyAcceleratorRes_00984587::SerialRead(cSerialStream_00984587 *stream)
{
	cRZString line, work, keyText, token;
	while (ReadLine(stream, reinterpret_cast<sLineStr_00984587 *>(static_cast<std::string *>(&line))))
	{
		line.Trim();
		work = line;
		if (work.empty() || work[0] == ';')
			continue;
		if (work.find("//", 0) == 0)
			continue;
		uint32_t hex = work.find("0x", 0);
		if (hex == std::string::npos)
			continue;
		uint32_t eq = work.find('=', 0);
		if (eq == std::string::npos)
			continue;
		uint32_t eq2 = work.find('=', eq + 1);
		// (a flag: the binary compares the split's result with the zero register instead of testing it)
		bool found = true;
		if (eq2 != std::string::npos && eq2 < hex)
		{
			keyText.assign(work.c_str(), work.c_str() + eq2 - 1);
			work.erase(0, eq2 + 1);
		}
		else
			found = work.SplitTokenDelimited('=', keyText);
		if (!found)
			continue;
		bool up = false, ctrl = false, shift = false, alt = false;
		uint32_t key = 0;
		while (keyText.SplitTokenSeparated(' ', token))
		{
			token.Trim();
			token.MakeLower();
			if (token == "down" && key)
				up = false;
			if (token == "up" && key)
				up = true;
			else if (token == "control")
				ctrl = true;
			else if (token == "shift")
				shift = true;
			else if (token == "alt")
				alt = true;
			else if (token.size() == 1 && isalnum(token[0]))
			{
				token.MakeUpper();
				key = token[0];
			}
			else if (token.find("0x", 0) == 0)
				key = RZHexToULong(token.c_str());
			else if (token.find_first_not_of("0123456789", 0) == std::string::npos)
				key = atoi(token.c_str());
			else if (token.find("numlock", 0) != std::string::npos)
				key = 0x90;
			else if (token.find("capslock", 0) != std::string::npos)
				key = 0x14;
			else if (token.find("scrolllock", 0) != std::string::npos)
				key = 0x91;
			else if (token.find("back", 0) != std::string::npos)
				key = 8;
			else if (token.find("tab", 0) != std::string::npos)
				key = 9;
			else if (token.find("return", 0) != std::string::npos || token.find("enter", 0) != std::string::npos)
				key = 0xd;
			else if (token.find("pause", 0) != std::string::npos)
				key = 0x13;
			else if (token.find("break", 0) != std::string::npos || token.find("cancel", 0) != std::string::npos)
				key = 3;
			else if (token.find("esc", 0) != std::string::npos)
				key = 0x1b;
			else if (token.find("space", 0) != std::string::npos)
				key = 0x20;
			else if (token.find("pageup", 0) != std::string::npos)
				key = 0x21;
			else if (token.find("pagedown", 0) != std::string::npos)
				key = 0x22;
			else if (token.find("end", 0) != std::string::npos)
				key = 0x23;
			else if (token.find("home", 0) != std::string::npos)
				key = 0x24;
			else if (token.find("left", 0) != std::string::npos)
				key = 0x25;
			else if (token.find("up", 0) != std::string::npos)
				key = 0x26;
			else if (token.find("right", 0) != std::string::npos)
				key = 0x27;
			else if (token.find("down", 0) != std::string::npos)
				key = 0x28;
			else if (token.find("printscreen", 0) != std::string::npos)
				key = 0x2c;
			else if (token.find("insert", 0) != std::string::npos)
				key = 0x2d;
			else if (token.find("delete", 0) != std::string::npos)
				key = 0x2e;
			else if (token.find("help", 0) != std::string::npos)
				key = 0x2f;
			else if (token.find("`", 0) == 0 || token.find("~", 0) == 0)
				key = 0xc0;
			else if (token.find("-", 0) == 0 || token.find("_", 0) == 0)
				key = 0xbd;
			else if (token.find("=", 0) == 0 || token.find("+", 0) == 0)
				key = 0xbb;
			else if (token.find("[", 0) == 0 || token.find("{", 0) == 0)
				key = 0xdb;
			else if (token.find("]", 0) == 0 || token.find("}", 0) == 0)
				key = 0xdd;
			else if (token.find("\\", 0) == 0 || token.find("|", 0) == 0)
				key = 0xdc;
			else if (token.find(";", 0) == 0 || token.find(":", 0) == 0 || token.find("semicolon", 0) == 0)
				key = 0xba;
			else if (token.find("'", 0) == 0 || token.find("\"", 0) == 0)
				key = 0xde;
			else if (token.find(",", 0) == 0 || token.find("<", 0) == 0)
				key = 0xbc;
			else if (token.find(".", 0) == 0 || token.find(">", 0) == 0)
				key = 0xbe;
			else if (token.find("/", 0) == 0 || token.find("?", 0) == 0)
				key = 0xbf;
			else if (token.find("f", 0) == 0 && token.size() >= 2 && isdigit(token[1]))
			{
				token.erase(0, 1);
				token.Trim();
				key = atoi(token.c_str()) + 0x6f;
			}
			else if (token.find("numpad", 0) != std::string::npos)
			{
				token.erase(0, 6);
				token.Trim();
				if (token.size() != 0)
				{
					if (isdigit(token[0]))
						key = atoi(token.c_str()) + 0x60;
					else if (token.find("*", 0) != std::string::npos)
						key = 0x6a;
					else if (token.find("+", 0) != std::string::npos)
						key = 0x6b;
					else if (token.find("-", 0) != std::string::npos)
						key = 0x6d;
					else if (token.find(".", 0) != std::string::npos)
						key = 0x6e;
					else if (token.find("/", 0) != std::string::npos)
						key = 0x6f;
				}
			}
		}
		uint32_t comment = work.find('"', 0);
		if (comment != std::string::npos)
			work.erase(comment, std::string::npos);
		cGZMessage message;
		uint32_t index = 0;
		while (work.SplitTokenSeparated(' ', token))
		{
			if (index < 4 && token.find("0x", 0) == 0)
			{
				uint32_t value = RZHexToULong(token.c_str());
				if (index == 0)
					message.type = value;
				if (index == 1)
					message.data1 = value;
				if (index == 2)
					message.data2 = value;
				if (index == 3)
					message.data3 = value;
				index++;
			}
		}
		// (a copy: the binary leaves the slot of `key` alone from here on and builds the code in eax)
		uint32_t keyCode = key;
		if (keyCode == 0)
		{
			// a modifier key on its own
			if (!ctrl && !shift && !alt)
				continue;
			if (ctrl)
			{
				keyCode = 0x11;
				ctrl = false;
			}
			else if (shift)
			{
				keyCode = 0x10;
				shift = false;
			}
			else
			{
				keyCode = 0x12;
				alt = false;
			}
		}
		if (up)
			keyCode |= 0x10000000;
		if (ctrl)
			keyCode |= 0x20000;
		if (shift)
			keyCode |= 0x10000;
		if (alt)
			keyCode |= 0x40000;
		accelerators.insert(std::pair<const uint32_t, cGZMessage>(keyCode, message));
	}
	return true;
}
#pragma code_seg()
