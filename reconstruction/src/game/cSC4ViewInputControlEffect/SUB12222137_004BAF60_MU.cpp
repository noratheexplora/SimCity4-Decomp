// cSC4ViewInputControlEffect_004BAF60 constructor
#include <string>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// codegen-only: copy of cRZString.h with novtable bases and an inline default ctor, because the original expands
// that ctor here and stores only the cRZString vtable (plain header tested: the ctor stays a call)
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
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


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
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



// default fill value of an unset vector component
extern float gUnsetComponent_004BAF60;   // 0x00B21804

struct cS3DVector3_004BAF60
{
	float x, y, z;
	cS3DVector3_004BAF60() : x(gUnsetComponent_004BAF60), y(gUnsetComponent_004BAF60), z(gUnsetComponent_004BAF60) {}
	cS3DVector3_004BAF60(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};

struct cS3DMatrix3_004BAF60
{
	cS3DVector3_004BAF60 rows[3];
	// codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
	__forceinline cS3DMatrix3_004BAF60() {}
	void SetColumn_004BAF60(int i, const cS3DVector3_004BAF60 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_004BAF60(0, cS3DVector3_004BAF60(1.0f, 0.0f, 0.0f));
		SetColumn_004BAF60(1, cS3DVector3_004BAF60(0.0f, 1.0f, 0.0f));
		SetColumn_004BAF60(2, cS3DVector3_004BAF60(0.0f, 0.0f, 1.0f));
	}
};

struct cS3DTransform_004BAF60
{
	unsigned char changeCount_004BAF60;
	unsigned char changeFlags_004BAF60;
	cS3DMatrix3_004BAF60 rotation;    // +0x04
	cS3DVector3_004BAF60 position;    // +0x28
	float scale;             // +0x34
	// codegen-only: __forceinline because plain inline leaves a call; the original expands it here
	__forceinline cS3DTransform_004BAF60() : changeCount_004BAF60(0), changeFlags_004BAF60(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags_004BAF60 = 0;
		changeCount_004BAF60 = 0;
	}
};

class cSC4ViewInputControl_004BAF60
{
public:
	cSC4ViewInputControl_004BAF60();   // 0x005FB320
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x28 - 4];
};

class cISC4Effect_004BAF60 : public cIGZUnknown {};

class cSC4ViewInputControlEffect_004BAF60 : public cSC4ViewInputControl_004BAF60
{
public:
	cSC4ViewInputControlEffect_004BAF60();   // 0x004BAF60
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	bool active;                               // +0x28
	bool dragging;                             // +0x29
	bool field_0x2a;
	cS3DVector3_004BAF60 cursorPosition;                // +0x2C
	cS3DTransform_004BAF60 transform;                   // +0x38
	cRZAutoRefCount<cIGZUnknown> field_0x70;
	cRZString effectName;                      // +0x74
	int field_0x88_004BAF60;
	bool field_0x8c_004BAF60;
	bool field_0x8d;
	bool field_0x8e;
	bool field_0x8f_004BAF60;
	cRZAutoRefCount<cISC4Effect_004BAF60> field_0x90;
	cRZAutoRefCount<cISC4Effect_004BAF60> field_0x94;
	cRZAutoRefCount<cISC4Effect_004BAF60> field_0x98;
	cRZAutoRefCount<cISC4Effect_004BAF60> field_0x9c;
	cRZAutoRefCount<cISC4Effect_004BAF60> field_0xa0;
};

#pragma code_seg(".text$004BAF60")
cSC4ViewInputControlEffect_004BAF60::cSC4ViewInputControlEffect_004BAF60()
	: active(false), field_0x88_004BAF60(0), field_0x8c_004BAF60(false), field_0x8f_004BAF60(false)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
