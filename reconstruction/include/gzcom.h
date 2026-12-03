#pragma once

// Basic GZCOM types. Interface layouts follow the public gzcom-dll headers.

typedef unsigned int uint32_t;
typedef int int32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
typedef short int16_t;
typedef signed char int8_t;
typedef __int64 int64_t;
typedef unsigned __int64 uint64_t;

// (ix1, 26 Nov) a source that matches only with a novtable base defines GZ_UNKNOWN_NOVTABLE before
// including this; the original keeps real cIGZUnknown vtables in several objects, so it is not global
#ifdef GZ_UNKNOWN_NOVTABLE
class __declspec(novtable) cIGZUnknown
#else
class cIGZUnknown
#endif
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
