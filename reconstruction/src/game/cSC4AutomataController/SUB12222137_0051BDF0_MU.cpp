#include <vector>
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
class __declspec(novtable) cIGZString : public cIGZUnknown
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


// codegen-only: as cRZString.h, the inline copy constructor is expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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
#include "cRZAutoRefCount.h"

void *AllocateObject_0051BDF0(unsigned int size);                     // 0x5E55E0
struct tCurvePoint_0051BDF0
{
	tCurvePoint_0051BDF0(float px, float py) : x(px), y(py) {}
	tCurvePoint_0051BDF0(const tCurvePoint_0051BDF0 &other) : x(other.x), y(other.y) {}
	float x, y;
};
class cSC4ResponseCurve_0051BDF0
{
public:
	unsigned int SetResponseCurveData(const std::vector<tCurvePoint_0051BDF0> &points);   // 0x5F4480
	char pad_0x00[0x10];                                 // TODO(layout): not used here
};
struct tControllerTemplate_0051BDF0
{
	static void *operator new(unsigned int size) { return AllocateObject_0051BDF0(size); }

	char pad_0x00[4];                                    // TODO(layout): not used here
	cRZString name;                                      // +0x04
	unsigned int type;                                   // +0x18
	unsigned int kind;                                   // +0x1c
	float radius;                                        // +0x20
	cSC4ResponseCurve_0051BDF0 strength;                          // +0x24
	int field_0x34;
};
struct tAttractorTemplate_0051BDF0 : public tControllerTemplate_0051BDF0
{
	tAttractorTemplate_0051BDF0();                                // 0x51B1F0
	char pad_0x38[0x60];                                 // TODO(layout): not used here
};
struct tGeneratorTemplate_0051BDF0 : public tControllerTemplate_0051BDF0
{
	tGeneratorTemplate_0051BDF0();                                // 0x51B240
	char pad_0x38[0x7c];                                 // TODO(layout): not used here
};
void __cdecl RZSprintf_0051BDF0(cRZString &text, const char *format, ...);                                  // 0x90F574
#pragma code_seg(".text$0051BDF0")
tControllerTemplate_0051BDF0 *CreateTemplateInstance_0051BDF0(const cRZString &name, unsigned int type)
{
	// the binary keeps the NULL result in its own register (xor edi, edi at 0x51BDFD, mov eax, edi on the failing path);
	// direct returns fold it to xor eax, eax (0.264)
	tControllerTemplate_0051BDF0 *result = NULL;
	tControllerTemplate_0051BDF0 *controller;
	switch (type)
	{
	case 0x6a1628ba:
		controller = new tAttractorTemplate_0051BDF0;
		controller->kind = 0x6a1628ba;
		break;
	case 0x4a1628c5:
		controller = new tGeneratorTemplate_0051BDF0;
		controller->kind = 0x4a1628c5;
		break;
	default:
		{
			cRZString message;
			RZSprintf_0051BDF0(message, "Couldn't create a controller template for controller type %d!", type);
		}
		goto done;
	}
	controller->name = name;
	controller->type = type;
	controller->radius = 0.0f;
	controller->field_0x34 = -1;

	{
		std::vector<tCurvePoint_0051BDF0> curve;
		curve.push_back(tCurvePoint_0051BDF0(0.0f, 1.0f));
		curve.push_back(tCurvePoint_0051BDF0(24.0f, 1.0f));
		controller->strength.SetResponseCurveData(curve);
	}
	result = controller;
done:
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
