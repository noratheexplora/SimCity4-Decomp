#include <string.h>
#include <vector>
#pragma intrinsic(strlen, memcmp)

typedef unsigned int uint32_t;

void *RZSTLAlloc(unsigned int n);                 // 0x0090CF54
void RZSTLFree(void *p);                          // 0x0090CF63
void StlThrowLengthError(const char *what);       // 0x009DD1D0
void StlThrowOutOfRange(const char *what);        // 0x009DD0A0
extern "C" void *RZMemMove(void *to, const void *from, unsigned int n);   // 0x009EEB70
extern char DAT_00a806f0[];                       // "basic_string"

struct FwdTag { FwdTag() {} };
struct EqTraits { EqTraits() {} };
const char *StlSearch(const char *first1, const char *last1, const char *first2, const char *last2, EqTraits eq);   // 0x004426C0

__forceinline const uint32_t &MinRef(const uint32_t &a, const uint32_t &b) { return b < a ? b : a; }

// STLport basic_string<char> as the shipped (later 4.6.x) library compiles it
struct RZStr
{
	char *_M_start;
	char *_M_finish;
	char *_M_end_of_storage;

	enum { npos = -1 };

	__forceinline RZStr() : _M_start(0), _M_finish(0), _M_end_of_storage(0)
	{
		char *p = (char *)RZSTLAlloc(8);
		_M_start = p;
		_M_finish = p;
		_M_end_of_storage = p + 8;
		*p = 0;
	}
	__forceinline RZStr(const char *s) : _M_start(0), _M_finish(0), _M_end_of_storage(0)
	{
		RangeInit(s, s + strlen(s), FwdTag());
	}
	__forceinline RZStr(char *first, char *last) : _M_start(0), _M_finish(0), _M_end_of_storage(0)
	{
		RangeInitPtr(first, last, FwdTag());
	}
	__forceinline RZStr(const RZStr &s) : _M_start(0), _M_finish(0), _M_end_of_storage(0)
	{
		char *first = s._M_start;
		int n = s._M_finish - first;
		uint32_t cap = n + 1;
		if (!(cap > (uint32_t)-1) && cap > 0)
		{
			char *p = (char *)RZSTLAlloc(cap);
			_M_start = p;
			_M_finish = p;
			_M_end_of_storage = p + cap;
		}
		else
			StlThrowLengthError(DAT_00a806f0);
		char *d = _M_start;
		if (0 < n)
		{
			do
			{
				*d = *first;
				++first;
				++d;
			} while (--n);
		}
		_M_finish = d;
		*d = 0;
	}
	__forceinline ~RZStr() { if (_M_start) RZSTLFree(_M_start); }

	void RangeInit(const char *first, const char *last, const FwdTag &tag);   // 0x00407FA0
	void RangeInitPtr(char *first, char *last, const FwdTag &tag);           // 0x00408420
	void AssignRange(const char *first, const char *last, const FwdTag &tag); // 0x00408A70
	RZStr &AppendRange(const char *first, const char *last, const FwdTag &tag); // 0x0040EBC0
	RZStr substr(uint32_t pos, uint32_t n) const;                            // 0x004980A0
	uint32_t rfind(const char *s, uint32_t pos, uint32_t n) const;           // 0x005C23E0

	__forceinline uint32_t size() const { return _M_finish - _M_start; }
	__forceinline bool empty() const { return _M_start == _M_finish; }
	__forceinline char &operator[](uint32_t i) { return _M_start[i]; }

	__forceinline RZStr &operator=(const RZStr &s)
	{
		if (&s != this)
			AssignRange(s._M_start, s._M_finish, FwdTag());
		return *this;
	}
	__forceinline RZStr SubstrInl(uint32_t pos, uint32_t n) const
	{
		if (pos > size())
			StlThrowOutOfRange(DAT_00a806f0);
		return RZStr(_M_start + pos, _M_start + pos + MinRef(n, size() - pos));
	}
	__forceinline uint32_t find(const RZStr &s) const
	{
		if (s.size() > size())
			return npos;
		const char *r = StlSearch(_M_start, _M_finish, s._M_start, s._M_finish, EqTraits());
		return r != _M_finish ? r - _M_start : npos;
	}
	__forceinline uint32_t find(const char *s) const
	{
		uint32_t n = strlen(s);
		if (n > size())
			return npos;
		const char *r = StlSearch(_M_start, _M_finish, s, s + n, EqTraits());
		return r != _M_finish ? r - _M_start : npos;
	}
	__forceinline uint32_t rfind(const char *s) const { return rfind(s, npos, strlen(s)); }
	__forceinline void erase(char *first, char *last)
	{
		if (first != last)
		{
			uint32_t n = (_M_finish - last) + 1;
			if (n)
				RZMemMove(first, last, n);
			_M_finish = _M_finish + (first - last);
		}
	}
	__forceinline RZStr &erase(uint32_t pos, uint32_t n)
	{
		if (pos > size())
			StlThrowOutOfRange(DAT_00a806f0);
		erase(_M_start + pos, _M_start + pos + MinRef(n, size() - pos));
		return *this;
	}
	__forceinline RZStr &append(const char *s) { return AppendRange(s, s + strlen(s), FwdTag()); }
};

__forceinline bool operator==(const RZStr &a, const RZStr &b)
{
	return a.size() == b.size() && memcmp(a._M_start, b._M_start, a.size()) == 0;
}

class __declspec(novtable) cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
};

class cRZString : public cIGZString, public RZStr
{
public:
	cRZString() : refCount(0) {}
	__forceinline cRZString(const char *src) : RZStr(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { RZStr::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();   // 0x0090EAC5

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;

protected:
	uint32_t refCount;
};

// out-of-line cRZString(const char *) (0x00408480), used for the App Paths temporaries
struct cRZStringOOL : public cRZString
{
	cRZStringOOL(const char *src);
};

typedef std::vector<RZStr> TitleList;

extern "C" __declspec(dllimport) int __stdcall EnumWindows(int (__stdcall *proc)(void *, long), long param);
int __stdcall FUN_005c30a0(void *hwnd, long param);

extern cRZString DAT_00b22f18;   // browser exe names
extern cRZString DAT_00b22f2c;
extern cRZString DAT_00b22f40;

void *G20NewArray(unsigned n);
void G84L_DelArr_005E5620(void *p);

class cGZHttpService
{
public:
	cRZString ReadRegistryString(void *root, const cIGZString &path);   // 0x005C2D10
	void FindBrowserCommand(cRZString *command);
};

#pragma code_seg(".text$005C3140")
void cGZHttpService::FindBrowserCommand(cRZString *command)
{
	bool isAOL = false;
	bool isNetscape = false;
	bool isIE = false;
	cRZString handler("");
	const RZStr ieTitle("- microsoft internet explorer");
	const RZStr netscapeTitle("- netscape");
	const RZStr aolTitle("america  online");
	{
		cRZString key("http\\shell\\open\\command");
		handler = ReadRegistryString((void *)0x80000000, key);
	}
	handler.MakeLower();

	TitleList *titles = new (G20NewArray(sizeof(TitleList))) TitleList;
	EnumWindows(FUN_005c30a0, (long)titles);
	cRZString title;
	for (TitleList::iterator it = titles->begin(); it != titles->end(); ++it)
	{
		(RZStr &)title = RZStr(*it);
		title.MakeLower();
		if (title.size() >= ieTitle.size() && title.SubstrInl(title.size() - ieTitle.size(), ieTitle.size()) == ieTitle)
			isIE = true;
		else if (title.size() >= netscapeTitle.size() && title.substr(title.size() - netscapeTitle.size(), netscapeTitle.size()) == netscapeTitle)
			isNetscape = true;
		else if (title.size() >= aolTitle.size() && title.substr(0, aolTitle.size()) == aolTitle)
			isAOL = true;
	}
	titles->~TitleList();
	G84L_DelArr_005E5620(titles);

	if (isIE && handler.find(DAT_00b22f18) != RZStr::npos)
		command->RZStr::operator=(handler);
	else if (isNetscape && handler.find(DAT_00b22f2c) != RZStr::npos)
		command->RZStr::operator=(handler);
	else if (isAOL && handler.find(DAT_00b22f40) != RZStr::npos)
		command->RZStr::operator=(handler);
	else
	{
		if (isNetscape && command->empty())
			*command = ReadRegistryString((void *)0x80000002, cRZStringOOL("Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\Netscape.exe"));
		if (isIE && command->empty())
			*command = ReadRegistryString((void *)0x80000002, cRZStringOOL("Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\IEXPLORE.EXE"));
		if (isAOL && command->empty())
			*command = ReadRegistryString((void *)0x80000002, cRZStringOOL("Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\Aol.exe"));
	}

	if (command->empty())
	{
		if (!handler.empty() && handler.find("aol.exe") == RZStr::npos)
			command->RZStr::operator=(handler);
		if (command->empty())
		{
			cRZString key("Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\Netscape.exe");
			*command = ReadRegistryString((void *)0x80000002, key);
		}
		if (command->empty())
		{
			cRZString key("Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\IEXPLORE.EXE");
			*command = ReadRegistryString((void *)0x80000002, key);
		}
	}

	if (!command->empty())
	{
		command->MakeLower();
		for (int i = command->Strlen(); i >= 0; i--)
		{
			if ((*command)[i] == '"')
				command->erase(i, 1);
		}
		uint32_t pos = command->rfind(".exe");
		if (pos != RZStr::npos)
			command->erase(pos + 4, 0xffff);
		if (command->find("aol.exe") != RZStr::npos)
			command->append(" -u");
		else
			command->append(" ");
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005C3140
