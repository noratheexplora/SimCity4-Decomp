//@@block 0059E600
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// A copy of cIGZString.h, as in the other files of this unit.
class cIGZString : public cIGZUnknown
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


// codegen-only: the string copy constructor stays out of line (0x00408A20) in this whole unit: its only callers
// are 0x0059DB00-0x005A1920; written as in the integrated sibling 0x005A0D40 (not byte-verified here)
namespace std
{
	template <> inline __declspec(noinline)
	basic_string<char, char_traits<char>, allocator<char> >::basic_string(const basic_string<char, char_traits<char>, allocator<char> > &source)
		: _String_base<char, allocator<char> >(source.get_allocator())
	{
		_M_range_initialize(source._M_start, source._M_finish);
	}
}

// cRZString as in include/cRZString.h, with the std::string constructor inline, as this function expands it.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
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
#include <vector>
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};


class cIGZExceptionBase
{
public:
	cIGZExceptionBase(const cIGZExceptionBase &other);   // 0x00596740
	virtual const char *What() const;                    // 0x00517F70
};
namespace nSCRes
{
class cParseError : public cIGZExceptionBase             // vtable 0x00AA0328
{
public:
	cParseError(const char *format, ...);                // 0x0067A250
	cParseError(const cParseError &other);               // 0x0059BD70
	~cParseError();                                      // 0x005998C0
	int code;                                            // +0x04
	cRZString message;                                   // +0x08
};
}
using nSCRes::cParseError;

// Value of a vector component that has not been set (as in 0x005B2B50): passed as an argument, its bits are copied
// into a temporary first (asm 0x0059D22B, 0x0059D250).
union tUnsetComponent
{
	int bits;
	float value;
};
extern tUnsetComponent DAT_00b22cc0;

inline float UnsetValue()
{
	union { int bits; float value; } unset;
	unset.bits = DAT_00b22cc0.bits;
	return unset.value;
}

struct cS3DVector2
{
	float x, y;
	cS3DVector2() : x(0.0f), y(0.0f) {}
};

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22cc0.value), y(DAT_00b22cc0.value), z(DAT_00b22cc0.value) {}
	explicit cS3DVector3(const float &v) : x(v), y(v), z(v) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};

struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	// codegen-only: __forceinline because plain inline leaves a call here; the original expands it (asm 0x005DA772)
	__forceinline cS3DMatrix3() {}
	cS3DMatrix3 &operator=(const cS3DMatrix3 &other) { rows[0] = other.rows[0]; rows[1] = other.rows[1]; rows[2] = other.rows[2]; return *this; }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};

struct cS3DTransform
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;     // +0x00
	unsigned char changeFlags;     // +0x01
	cS3DMatrix3 rotation;          // +0x04
	cS3DVector3 position;          // +0x28
	float scale;                   // +0x34

	// codegen-only: __forceinline here and on Reset() because plain inline leaves each of them a call in this function;
	// the original expands both (asm 0x0059D481, 0x0059D4F9)
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0), scale(1.0f) { rotation.SetIdentity(); position.Set(0.0f, 0.0f, 0.0f); }
	__forceinline void Reset()
	{
		if (changeFlags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position.Set(0.0f, 0.0f, 0.0f);
			changeFlags = 0;
			++changeCount;
		}
	}
	void SetRotation(const cS3DMatrix3 &newRotation)
	{
		rotation = newRotation;
		changeFlags |= kRotated;
		++changeCount;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= kTranslated;
		++changeCount;
	}
	void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			changeFlags &= ~kScaled;
		else
			changeFlags |= kScaled;
		++changeCount;
	}
};

class cISC4Effect
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetTransform(const cS3DTransform &transform);                       // +0x1c
	virtual void SetSourceTransform(const cS3DTransform &transform);                 // +0x20
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void SetVectorParameter(int id, const cS3DVector3 *values, int count);   // +0x2c
	virtual void SetFloatParameter(int id, const float *values, int count);          // +0x30
};

class cISC4EffectManager
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool EffectExists(const char *name);                                     // +0x14
	virtual void vfn_0x18();
	virtual bool CreateEffect(const char *name, void **effect);                      // +0x1c
};

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);                                     // +0x34
};
extern cISTETerrain *DAT_00b43cf4;

// The running effects test: the effects started from the console and whether each one is stopped hard.
class cEffectsTest
{
public:
	char pad_0x00[0x8c];
	cRZAutoRefCount<cISC4EffectManager> manager;          // +0x8c
	char pad_0x90[0x4bc - 0x90];
	std::vector<cRZAutoRefCount<cISC4Effect> > effects;   // +0x4bc
	std::vector<int> hardStops;                           // +0x4c8
};

typedef std::vector<cRZString> ArgumentList;   // not const, as in the integrated sibling 0x005A0D40

extern std::vector<int> gArgumentIndices;   // 0x00B22D2C
void FindNonSwitchIndices(std::vector<int> *indices, ArgumentList &args, int count);   // 0x0067A660
bool HasSwitch(std::vector<int> *indices, ArgumentList &args, const char *name, int parameters);   // 0x0067A7D0
int CountArguments(const cRZString &argument);         // 0x0067A320
float ParseFloat(const cRZString &argument);           // 0x0067BBA0
cS3DVector2 ParseVector2(const cRZString &argument);   // 0x0067BF90
cS3DVector3 ParseVector3(const cRZString &argument);   // 0x0067C060

#pragma code_seg(".text$0059D1D0")
void __stdcall StartTestEffect(ArgumentList &args, cEffectsTest *test)
{
	FindNonSwitchIndices(&gArgumentIndices, args, 1);
	// char * iterators and one reference, as in the matched sibling 0x0059E600: the base conversion is tested once
	std::string &argument = args[gArgumentIndices[0]];
	std::string name(argument.begin(), argument.end());

	cS3DVector3 position(512.0f, 100.0f, 512.0f);
	cS3DVector3 translation(UnsetValue());
	float sourceScale = 1.0f;
	float scale = 1.0f;

	if (gArgumentIndices.size() > 1)
	{
		if (CountArguments(args[gArgumentIndices[1]]) == 3)
			position = ParseVector3(args[gArgumentIndices[1]]);
		else
		{
			cS3DVector2 place = ParseVector2(args[gArgumentIndices[1]]);
			position.Set(place.x, DAT_00b43cf4->GetAltitude(place.x, place.y) + 4.0f, place.y);
		}
	}
	if (HasSwitch(&gArgumentIndices, args, "sourceScale", 1))
		sourceScale = ParseFloat(args[gArgumentIndices[0]]);
	if (HasSwitch(&gArgumentIndices, args, "scale", 1))
		scale = ParseFloat(args[gArgumentIndices[0]]);
	if (HasSwitch(&gArgumentIndices, args, "trans", 1))
		translation = ParseVector3(args[gArgumentIndices[0]]);

	cRZAutoRefCount<cISC4Effect> effect;
	if (!test->manager->EffectExists(name.c_str()))
		throw cParseError("No such effect");
	if (test->manager->CreateEffect(name.c_str(), effect.AsPPVoid()))
	{
		test->effects.push_back(effect);

		cS3DTransform transform;
		transform.SetPosition(position);
		transform.SetScale(sourceScale);
		effect->SetSourceTransform(transform);
		transform.Reset();
		transform.SetPosition(translation);
		transform.SetScale(scale);
		effect->SetTransform(transform);

		if (HasSwitch(&gArgumentIndices, args, "speed", 1))
		{
			float speed = ParseFloat(args[gArgumentIndices[0]]);
			effect->SetFloatParameter(0, &speed, 1);
		}
		if (HasSwitch(&gArgumentIndices, args, "target", 1))
		{
			cS3DVector3 target = ParseVector3(args[gArgumentIndices[0]]);
			effect->SetVectorParameter(5, &target, 1);
		}
		if (HasSwitch(&gArgumentIndices, args, "hard", 0))
			test->hardStops.push_back(1);
		else
			test->hardStops.push_back(0);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
