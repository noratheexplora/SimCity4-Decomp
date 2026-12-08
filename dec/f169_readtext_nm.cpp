// flags: o1
// NEAR MISS (0x984587): identical structure and size minus 18 bytes; differs in (1) frame: original uses the biased "lea ebp,[esp-0x74]" frame, (2) "cmp al,bl" vs "test al,al" after SplitTokenDelimited, (3) the hoisted "+" literal register (original edi="+", ours "-"), (4) ret slot of the map insert overlaps key in the original
// cGZPersistIndexTable::ReadText (0x984587, virtual): reads the text form of the
// table, one entry per line: "<key spec> = ... 0x<a> 0x<b> 0x<c> 0x<d>" where the
// key spec names a key code plus modifiers (names inferred).
#include <stddef.h>
#include <string.h>
#include <string>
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
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString *Assign(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper();
	void Trim();
	bool SplitTokenDelimited(char delimiter, cRZString &token);
	bool SplitTokenSeparated(char delimiter, cRZString &token);
	char SplitTokenDelimitedC(char delimiter, cRZString &token);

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

template<int N> struct SIdx {};
template<int N, class B> struct SF : SF<N - 1, B> { virtual void f(SIdx<N>) = 0; };
struct SBase { };
template<class B> struct SF<0, B> : B { virtual void f0() = 0; };
struct cByteStreamL : SF<26, SBase> {};

struct sLineStr
{
	char *start, *finish, *endOfStorage;
};

struct cIdxMsg
{
	uint32_t type, data1, data2, data3;
};
struct cIdxPair
{
	uint32_t first;
	cIdxMsg second;
	cIdxPair() {}
	cIdxPair(uint32_t k, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
	{
		first = k;
		second.type = a;
		second.data1 = b;
		second.data2 = c;
		second.data3 = d;
	}
};
struct cIdxInsRet
{
	void *it;
	bool ok;
};
struct cIdxMap
{
	cIdxInsRet insert(const cIdxPair &v);   // 0x009844AB
};

class cGZPersistIndexTable
{
public:
	virtual bool V0();
	virtual bool V1();
	virtual bool V2();
	virtual bool V3();
	virtual bool ReadText(void *stream);
	virtual bool V5();

	bool ReadLine(cByteStreamL *in, sLineStr *str);   // 0x0098452F
	char pad[0x18];
	cIdxMap entries;   // +0x1C
};

#pragma code_seg(".text$00984587")
bool cGZPersistIndexTable::ReadText(void *stream)
{
	cByteStreamL *in = (cByteStreamL *)stream;
	cRZString line, work, left, tok;
	while (ReadLine(in, (sLineStr *)(std::string *)&line))
	{
		line.Trim();
		work.Assign(line);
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
		if (eq2 != std::string::npos && eq2 < hex)
		{
			left.assign(work.c_str(), work.c_str() + eq2 - 1);
			work.erase(0, eq2 + 1);
		}
		else if (!work.SplitTokenDelimited('=', left))
			continue;
		bool up = false, ctrl = false, shift = false, alt = false;
		int key = 0;
		while (left.SplitTokenSeparated(' ', tok))
		{
			tok.Trim();
			tok.MakeLower();
			if (tok == "down" && key)
				up = false;
			if (tok == "up" && key)
				up = true;
			else if (tok == "control")
				ctrl = true;
			else if (tok == "shift")
				shift = true;
			else if (tok == "alt")
				alt = true;
			else if (tok.size() == 1 && isalnum(tok[0]))
			{
				tok.MakeUpper();
				key = tok[0];
			}
			else if (tok.find("0x", 0) == 0)
				key = RZHexToULong(tok.c_str());
			else if (tok.find_first_not_of("0123456789", 0) == std::string::npos)
				key = atoi(tok.c_str());
			else if (tok.find("numlock", 0) != std::string::npos)
				key = 0x90;
			else if (tok.find("capslock", 0) != std::string::npos)
				key = 0x14;
			else if (tok.find("scrolllock", 0) != std::string::npos)
				key = 0x91;
			else if (tok.find("back", 0) != std::string::npos)
				key = 8;
			else if (tok.find("tab", 0) != std::string::npos)
				key = 9;
			else if (tok.find("return", 0) != std::string::npos || tok.find("enter", 0) != std::string::npos)
				key = 0xd;
			else if (tok.find("pause", 0) != std::string::npos)
				key = 0x13;
			else if (tok.find("break", 0) != std::string::npos || tok.find("cancel", 0) != std::string::npos)
				key = 3;
			else if (tok.find("esc", 0) != std::string::npos)
				key = 0x1b;
			else if (tok.find("space", 0) != std::string::npos)
				key = 0x20;
			else if (tok.find("pageup", 0) != std::string::npos)
				key = 0x21;
			else if (tok.find("pagedown", 0) != std::string::npos)
				key = 0x22;
			else if (tok.find("end", 0) != std::string::npos)
				key = 0x23;
			else if (tok.find("home", 0) != std::string::npos)
				key = 0x24;
			else if (tok.find("left", 0) != std::string::npos)
				key = 0x25;
			else if (tok.find("up", 0) != std::string::npos)
				key = 0x26;
			else if (tok.find("right", 0) != std::string::npos)
				key = 0x27;
			else if (tok.find("down", 0) != std::string::npos)
				key = 0x28;
			else if (tok.find("printscreen", 0) != std::string::npos)
				key = 0x2c;
			else if (tok.find("insert", 0) != std::string::npos)
				key = 0x2d;
			else if (tok.find("delete", 0) != std::string::npos)
				key = 0x2e;
			else if (tok.find("help", 0) != std::string::npos)
				key = 0x2f;
			else if (tok.find("`", 0) == 0 || tok.find("~", 0) == 0)
				key = 0xc0;
			else if (tok.find("-", 0) == 0 || tok.find("_", 0) == 0)
				key = 0xbd;
			else if (tok.find("=", 0) == 0 || tok.find("+", 0) == 0)
				key = 0xbb;
			else if (tok.find("[", 0) == 0 || tok.find("{", 0) == 0)
				key = 0xdb;
			else if (tok.find("]", 0) == 0 || tok.find("}", 0) == 0)
				key = 0xdd;
			else if (tok.find("\\", 0) == 0 || tok.find("|", 0) == 0)
				key = 0xdc;
			else if (tok.find(";", 0) == 0 || tok.find(":", 0) == 0 || tok.find("semicolon", 0) == 0)
				key = 0xba;
			else if (tok.find("'", 0) == 0 || tok.find("\"", 0) == 0)
				key = 0xde;
			else if (tok.find(",", 0) == 0 || tok.find("<", 0) == 0)
				key = 0xbc;
			else if (tok.find(".", 0) == 0 || tok.find(">", 0) == 0)
				key = 0xbe;
			else if (tok.find("/", 0) == 0 || tok.find("?", 0) == 0)
				key = 0xbf;
			else if (tok.find("f", 0) == 0 && tok.size() >= 2 && isdigit(tok[1]))
			{
				tok.erase(0, 1);
				tok.Trim();
				key = atoi(tok.c_str()) + 0x6f;
			}
			else if (tok.find("numpad", 0) != std::string::npos)
			{
				tok.erase(0, 6);
				tok.Trim();
				if (!tok.empty())
				{
					if (isdigit(tok[0]))
						key = atoi(tok.c_str()) + 0x60;
					else if (tok.find("*", 0) != std::string::npos)
						key = 0x6a;
					else if (tok.find("+", 0) != std::string::npos)
						key = 0x6b;
					else if (tok.find("-", 0) != std::string::npos)
						key = 0x6d;
					else if (tok.find(".", 0) != std::string::npos)
						key = 0x6e;
					else if (tok.find("/", 0) != std::string::npos)
						key = 0x6f;
				}
			}
		}
		uint32_t q = work.find('"', 0);
		if (q != std::string::npos)
			work.erase(q, std::string::npos);
		uint32_t m0 = 0, m1 = 0, m2 = 0, m3 = 0;
		uint32_t n = 0;
		while (work.SplitTokenSeparated(' ', tok))
		{
			if (n < 4 && tok.find("0x", 0) == 0)
			{
				uint32_t v = RZHexToULong(tok.c_str());
				if (n == 0)
					m0 = v;
				if (n == 1)
					m1 = v;
				if (n == 2)
					m2 = v;
				if (n == 3)
					m3 = v;
				n++;
			}
		}
		uint32_t code = key;
		if (code == 0)
		{
			if (ctrl)
			{
				ctrl = false;
				code = 0x11;
			}
			else if (shift)
			{
				shift = false;
				code = 0x10;
			}
			else if (alt)
			{
				alt = false;
				code = 0x12;
			}
			else
				continue;
		}
		if (up)
			code |= 0x10000000;
		if (ctrl)
			code |= 0x20000;
		if (shift)
			code |= 0x10000;
		if (alt)
			code |= 0x40000;
		cIdxPair pair;
		pair.first = code;
		pair.second.type = m0;
		pair.second.data1 = m1;
		pair.second.data2 = m2;
		pair.second.data3 = m3;
		entries.insert(pair);
	}
	return true;
}
#pragma code_seg()
