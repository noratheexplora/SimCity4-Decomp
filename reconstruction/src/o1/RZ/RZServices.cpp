// flags: o1
// Cached accessors of framework and game system services: each looks the
// service up once (through a game-code cRZSysServPtr instantiation, bound
// by address) and keeps the pointer in a global. Service and function
// names are not known; they are named after the service interface IID.
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

// (cRZString as it will be in cRZString.h: the const char * and (char, count)
// constructors and operator= inline)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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


template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
protected:
	T *srv;
};

class cIGZServiceC1085722;   // service 0x64063387
class cIGZService652294C7;   // service 0x04FA845B
class cIGZService6054A2FB;   // service 0x8414A2C2
class cIGZService0073283C;   // service 0xC416025C
class cIGZService000005A4;   // service 0xA417445E
class cIGZService22C2EB1F;   // service 0xC2C2EB0F
class cIGZService106077D2;   // service 0x23CECBA0
class cIGZService3AF85BB7;   // service 0x1AF85BFB
class cIGZServiceBB1BD9A8;   // service 0x1B2CE671
class cIGZService00673960;   // service 0x20673960
class cIGZServiceE0203660 : public cIGZUnknown   // service 0x2073215D
{
public:
	virtual void Unused03() = 0;
	virtual const char *GetString04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual const char *GetString07() = 0;
};
class cIGZService0054B7D5;   // service 0x441E5070

extern cIGZServiceC1085722 *gRZServiceC1085722;   // 0x00B628B0
extern cIGZService652294C7 *gRZService652294C7;   // 0x00B628B4
extern cIGZService6054A2FB *gRZService6054A2FB;   // 0x00B628B8
extern cIGZService0073283C *gRZService0073283C;   // 0x00B628BC
extern cIGZService000005A4 *gRZService000005A4;   // 0x00B628C0
extern cIGZService22C2EB1F *gRZService22C2EB1F;   // 0x00B628C4
extern cIGZService106077D2 *gRZService106077D2;   // 0x00B628C8
extern cIGZService3AF85BB7 *gRZService3AF85BB7;   // 0x00B628CC
extern cIGZServiceBB1BD9A8 *gRZServiceBB1BD9A8;   // 0x00B628D0
extern cIGZService00673960 *gRZService00673960;   // 0x00B628D4
extern cIGZServiceE0203660 *gRZServiceE0203660;   // 0x00B628D8
extern cIGZService0054B7D5 *gRZService0054B7D5;   // 0x00B628DC

// (the service pointer's constructor is 0x004D7BB0, its destructor 0x004D7B60)
#pragma code_seg(".text$00913B97")
cIGZServiceC1085722 *RZGetServiceC1085722()
{
	if (!gRZServiceC1085722)
	{
		cRZSysServPtrGame<cIGZServiceC1085722, 0xC1085722, 0x64063387> service;
		gRZServiceC1085722 = service;
	}
	return gRZServiceC1085722;
}

// (the service pointer's constructor is 0x00449690, its destructor 0x004495C0)
#pragma code_seg(".text$00913BC3")
cIGZService652294C7 *RZGetService652294C7()
{
	if (!gRZService652294C7)
		gRZService652294C7 = cRZSysServPtrGame<cIGZService652294C7, 0x652294C7, 0x04FA845B>();
	return gRZService652294C7;
}

// (the service pointer's constructor is 0x00602190, its destructor 0x006021C0)
#pragma code_seg(".text$00913BEE")
cIGZService6054A2FB *RZGetService6054A2FB()
{
	if (!gRZService6054A2FB)
	{
		cRZSysServPtrGame<cIGZService6054A2FB, 0x6054A2FB, 0x8414A2C2> service;
		gRZService6054A2FB = service;
	}
	return gRZService6054A2FB;
}

// (the service pointer's constructor is 0x00449560, its destructor 0x004495C0)
#pragma code_seg(".text$00913C1A")
cIGZService0073283C *RZGetService0073283C()
{
	if (!gRZService0073283C)
	{
		cRZSysServPtrGame<cIGZService0073283C, 0x0073283C, 0xC416025C> service;
		gRZService0073283C = service;
	}
	return gRZService0073283C;
}

// (the service pointer's constructor is 0x004177C0, its destructor 0x004177F0)
#pragma code_seg(".text$00913C46")
cIGZService000005A4 *RZGetService000005A4()
{
	if (!gRZService000005A4)
	{
		cRZSysServPtrGame<cIGZService000005A4, 0x000005A4, 0xA417445E> service;
		gRZService000005A4 = service;
	}
	return gRZService000005A4;
}

// (the service pointer's constructor is 0x007B2480, its destructor 0x007B24B0)
#pragma code_seg(".text$00913C72")
cIGZService22C2EB1F *RZGetService22C2EB1F()
{
	if (!gRZService22C2EB1F)
	{
		cRZSysServPtrGame<cIGZService22C2EB1F, 0x22C2EB1F, 0xC2C2EB0F> service;
		gRZService22C2EB1F = service;
	}
	return gRZService22C2EB1F;
}

// (the service pointer's constructor is 0x004302E0, its destructor 0x00430310)
#pragma code_seg(".text$00913C9E")
cIGZService106077D2 *RZGetService106077D2()
{
	if (!gRZService106077D2)
	{
		cRZSysServPtrGame<cIGZService106077D2, 0x106077D2, 0x23CECBA0> service;
		gRZService106077D2 = service;
	}
	return gRZService106077D2;
}

// (the service pointer's constructor is 0x004EDFD0, its destructor 0x004EDF00)
#pragma code_seg(".text$00913CCA")
cIGZService3AF85BB7 *RZGetService3AF85BB7()
{
	if (!gRZService3AF85BB7)
	{
		cRZSysServPtrGame<cIGZService3AF85BB7, 0x3AF85BB7, 0x1AF85BFB> service;
		gRZService3AF85BB7 = service;
	}
	return gRZService3AF85BB7;
}

// (the service pointer's constructor is 0x004ED100, its destructor 0x004ED130)
#pragma code_seg(".text$00913CF6")
cIGZServiceBB1BD9A8 *RZGetServiceBB1BD9A8()
{
	if (!gRZServiceBB1BD9A8)
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> service;
		gRZServiceBB1BD9A8 = service;
	}
	return gRZServiceBB1BD9A8;
}

// (the service pointer's constructor is 0x005D4920, its destructor 0x005D4950)
#pragma code_seg(".text$00913D22")
cIGZService00673960 *RZGetService00673960()
{
	if (!gRZService00673960)
	{
		cRZSysServPtrGame<cIGZService00673960, 0x00673960, 0x20673960> service;
		gRZService00673960 = service;
	}
	return gRZService00673960;
}

// (the service pointer's constructor is 0x004DE430, its destructor 0x004DE460)
#pragma code_seg(".text$00913D4E")
cIGZServiceE0203660 *RZGetServiceE0203660()
{
	if (!gRZServiceE0203660)
	{
		cRZSysServPtrGame<cIGZServiceE0203660, 0xE0203660, 0x2073215D> service;
		gRZServiceE0203660 = service;
	}
	return gRZServiceE0203660;
}

// (the service pointer's constructor is 0x00610800, its destructor 0x00610830)
#pragma code_seg(".text$00913D7A")
cIGZService0054B7D5 *RZGetService0054B7D5()
{
	if (!gRZService0054B7D5)
	{
		cRZSysServPtrGame<cIGZService0054B7D5, 0x0054B7D5, 0x441E5070> service;
		gRZService0054B7D5 = service;
	}
	return gRZService0054B7D5;
}

#pragma code_seg(".text$00913DA6")
void RZGetServiceE0203660String04(cRZString &out)
{
	out = RZGetServiceE0203660()->GetString04();
}

#pragma code_seg(".text$00913DDE")
void RZGetServiceE0203660String07(cRZString &out)
{
	out = RZGetServiceE0203660()->GetString07();
}

#pragma code_seg()
