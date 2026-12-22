// cSC4PylonOccupant_005F1730::cSC4PylonOccupant_005F1730 (005F1730)
#include <ctype.h>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (codegen-only (tested: the plain form is worse): cIGZString is novtable, the original stores only the cRZString vptr)
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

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
	cRZString(const char *src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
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
// default fill value of an unset vector component
extern float g_unsetComponent_00B23B7C_005F1730;

struct cS3DVector3_005F1730 {
    float x, y, z;
    cS3DVector3_005F1730() : x(g_unsetComponent_00B23B7C_005F1730), y(g_unsetComponent_00B23B7C_005F1730), z(g_unsetComponent_00B23B7C_005F1730) {}
    cS3DVector3_005F1730(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3_005F1730 {
    cS3DVector3_005F1730 rows[3];
    // codegen-only (tested): __forceinline because the implicit ctor stays a call; the original expands it here
    __forceinline cS3DMatrix3_005F1730() {}
    void SetColumn_005F1730(int i, const cS3DVector3_005F1730 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn_005F1730(0, cS3DVector3_005F1730(1.0f, 0.0f, 0.0f));
        SetColumn_005F1730(1, cS3DVector3_005F1730(0.0f, 1.0f, 0.0f));
        SetColumn_005F1730(2, cS3DVector3_005F1730(0.0f, 0.0f, 1.0f));
    }
};
struct cS3DTransform_005F1730 {
    unsigned char changeCount_005F1730;
    unsigned char changeFlags_005F1730;
    cS3DMatrix3_005F1730 rotation;    // +0x04
    cS3DVector3_005F1730 position;    // +0x28
    float scale;             // +0x34
    // codegen-only (tested): __forceinline because plain inline leaves a call; the original expands it here
    __forceinline cS3DTransform_005F1730() : changeCount_005F1730(0), changeFlags_005F1730(0) { SetIdentity(); }
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
        changeFlags_005F1730 = 0;
        changeCount_005F1730 = 0;
    }
};
struct cS3DBox3_005F1730 {
    cS3DVector3_005F1730 min;
    cS3DVector3_005F1730 max;
    cS3DBox3_005F1730() { min.Set(1.0f, 1.0f, 1.0f); max.Set(0.0f, 0.0f, 0.0f); }
};

struct cISC4PylonOccupant_005F1730 {             // vtable 0xAA4F78
    virtual void vfn_0x00_005F1730() = 0;
    virtual void vfn_0x04_005F1730() = 0;
    virtual void vfn_0x08_005F1730() = 0;
    virtual void vfn_0x0c_005F1730() = 0;
    virtual void vfn_0x10_005F1730() = 0;
};
struct cISecondInterface_005F1730 {             // vtable 0xA81174
    virtual void vfn_b_0x00_005F1730() = 0;
    virtual void vfn_b_0x04_005F1730() = 0;
    virtual void vfn_b_0x08_005F1730() = 0;
    virtual void vfn_b_0x0c_005F1730() = 0;
};

// cSC4Occupant_005F1730, laid out as in the integrated constructor 0x5E9220
struct cOccupantInterface0_005F1730 { virtual void a0_005F1730() = 0; };
struct cOccupantInterface1_005F1730 { virtual void b0_005F1730() = 0; };
struct cPropertyBase0_005F1730 { virtual void c0_005F1730(); int field_0x4[4]; };
struct cPropertyBase1_005F1730 { virtual void e0_005F1730(); };
struct cPropertyHolder_005F1730 : cPropertyBase0_005F1730, cPropertyBase1_005F1730 {
    cPropertyHolder_005F1730();
    ~cPropertyHolder_005F1730();
    int field_0x18;
    unsigned type;
    unsigned char field_0x20;
};
struct cOccupantFlags_005F1730 { short field_0x0; char field_0x2; char field_0x3; };
struct cSC4Occupant_005F1730 : cOccupantInterface0_005F1730, cOccupantInterface1_005F1730, cPropertyHolder_005F1730, cOccupantFlags_005F1730 {
    void *field_0x30;
    cSC4Occupant_005F1730();                    // 0x5E9220
    virtual void a0_005F1730();
    virtual void b0_005F1730();
    virtual void c0_005F1730();
    virtual void e0_005F1730();
};

// cS3DModelInstanceBasic_005F1730, laid out as in the integrated constructor 0x801CF0
struct cS3DModelInstanceBase_005F1730 {
    virtual void d0_005F1730() = 0;
};
struct cS3DModelInstanceBasic_005F1730 : public virtual cS3DModelInstanceBase_005F1730 {
    int field_0x8, field_0xc;
    short field_0x10;
    int kind;                          // +0x14
    bool field_0x18, field_0x19;
    float field_0x1c[3];
    float field_0x28;
    virtual void own();
    void d0_005F1730();
    cS3DModelInstanceBasic_005F1730();          // 0x801CF0
};

template <class T> struct cRZAutoRefCount { T *p; cRZAutoRefCount() : p(0) {} ~cRZAutoRefCount() { if (p) p->Release(); } };
struct sTextureVertex_005F1730 { float x, y, z, u, v; };

struct cSC4PylonOccupant_005F1730 : cISC4PylonOccupant_005F1730, cISecondInterface_005F1730, cSC4Occupant_005F1730, cS3DModelInstanceBasic_005F1730 {
    // TODO(layout): roles of several members below are unknown
    bool needsRebuild_005F1730;                 // +0x68
    int state;                         // +0x6c
    int field_0x70_005F1730;
    int pylonKind;                     // +0x74
    cRZAutoRefCount<cIGZUnknown> field_0x78;
    cS3DTransform_005F1730 transform;           // +0x7c
    cS3DBox3_005F1730 bounds;                   // +0xb4
    cS3DBox3_005F1730 worldBounds;              // +0xcc
    sTextureVertex_005F1730 vertices[4];        // +0xe4
    int field_0x134_005F1730, field_0x138_005F1730, field_0x13c_005F1730, field_0x140_005F1730;
    void *field_0x144_005F1730;
    void *field_0x148_005F1730;
    short callNumber_005F1730;                  // +0x14c
    void *field_0x150_005F1730;
    sTextureVertex_005F1730 callNumberVertices[4]; // +0x154, name is a guess
    bool selected;                     // +0x1a4
    bool field_0x1a5_005F1730;
    int field_0x1a8_005F1730;
    cRZString name;                    // +0x1ac
    cRZAutoRefCount<cIGZUnknown> field_0x1c0;

    cSC4PylonOccupant_005F1730();
    ~cSC4PylonOccupant_005F1730();
    virtual void vfn_0x00_005F1730();
    virtual void vfn_0x04_005F1730();
    virtual void vfn_0x08_005F1730();
    virtual void vfn_0x0c_005F1730();
    virtual void vfn_0x10_005F1730();
    virtual void vfn_b_0x00_005F1730();
    virtual void vfn_b_0x04_005F1730();
    virtual void vfn_b_0x08_005F1730();
    virtual void vfn_b_0x0c_005F1730();
    virtual void a0_005F1730();
    virtual void b0_005F1730();
    virtual void c0_005F1730();
    virtual void e0_005F1730();
    virtual void own();
    virtual void d0_005F1730();
};

#pragma code_seg(".text$005F1730")
cSC4PylonOccupant_005F1730::cSC4PylonOccupant_005F1730()
    : needsRebuild_005F1730(true), state(1), field_0x70_005F1730(0),
      field_0x134_005F1730(0), field_0x138_005F1730(0), field_0x13c_005F1730(0), field_0x140_005F1730(0), field_0x144_005F1730(0), field_0x148_005F1730(0),
      callNumber_005F1730(0), field_0x150_005F1730(0), selected(false), field_0x1a5_005F1730(false), field_0x1a8_005F1730(0)
{
    type = 0xa9b6d7de;
    kind = 3;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
