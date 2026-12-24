//@@block 005F5510
// cSC4SignpostOccupant: constructor
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructor stores only
// the cRZString vtable (no interface vtable store before it); plain interface tested, 0.012.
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


// codegen-only: as cRZString.h, with the constructors inline: the default constructor is expanded in this function.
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
#include <vector>

extern float DAT_00b43c18;    // fill value of an unset vector component

struct cS3DVector3 {
	float x, y, z;
	cS3DVector3() : x(DAT_00b43c18), y(DAT_00b43c18), z(DAT_00b43c18) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
// cS3DMatrix3 and cS3DTransform as in the integrated constructor 005D00F0
struct cS3DMatrix3 {
	cS3DVector3 rows[3];
	// codegen-only: __forceinline because the plain ctor stays a call (tested here); the original expands it
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform {
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	// codegen-only: __forceinline because the plain ctor stays a call (tested here); the original expands it
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void Reset()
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
};


// cSC4Occupant, laid out as in the integrated constructor 0x5E9220
struct cOccupantInterface0 { virtual void a0() = 0; };
struct cOccupantInterface1 { virtual void b0() = 0; };
struct cPropertyBase0 { virtual void c0(); int field_0x4[4]; };
struct cPropertyBase1 { virtual void e0(); };
struct cPropertyHolder : cPropertyBase0, cPropertyBase1 {
    cPropertyHolder();
    ~cPropertyHolder();
    int field_0x18;
    unsigned type;
    unsigned char field_0x20;
};
struct cOccupantFlags { short field_0x0; char field_0x2; char field_0x3; };
struct cSC4Occupant : cOccupantInterface0, cOccupantInterface1, cPropertyHolder, cOccupantFlags {
    void *field_0x30;
    cSC4Occupant();                    // 0x5E9220
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
};

// cS3DModelInstanceBasic, laid out as in the integrated constructor 0x801CF0
struct cS3DModelInstanceBase {
    virtual void d0() = 0;
};
struct sModelInstanceState {
    bool field_0x00, field_0x01;
    float field_0x04[3];
    float field_0x10;
};
struct cS3DModelInstanceBasic : public virtual cS3DModelInstanceBase {
    int field_0x8, field_0xc;
    short field_0x10;
    int kind;                          // +0x14
    sModelInstanceState state;         // +0x18
    virtual void own();
    void d0();
    cS3DModelInstanceBasic();          // 0x801CF0
};

// laid out as in the integrated constructor 0x005EE050
struct cISC4PropOccupant { virtual void i0(); };
struct cPropInterface1 { virtual void i1(); };
struct cSC4PropOccupant : cISC4PropOccupant, cPropInterface1, cSC4Occupant
{
	cSC4PropOccupant();                // 0x005EE050
	virtual void i0();
	virtual void i1();
	virtual void a0();
	virtual void b0();
	virtual void c0();
	virtual void e0();
	char pad_0x3c[0x68 - 0x3c];
};

struct cISC4SignpostOccupant { virtual void vfn_0x00() = 0; };
struct tScaleOffset
{
	cS3DVector3 scale, offset;
	tScaleOffset() { scale.Set(1.0f, 1.0f, 1.0f); offset.Set(0.0f, 0.0f, 0.0f); }
};
class cTexture
{
public:
	void AddRef();                     // 0x004664A0
	void Release();                    // 0x008090E0
};
// the destructor 0x005F5D80 releases the eleven textures and destroys the two vectors and the string
struct cTextureRef
{
	cTextureRef() : texture(0) {}
	~cTextureRef() { if (texture) texture->Release(); }
	cTexture *texture;
};
class cISC4SignpostLine
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cSignpostLineRef
{
	cSignpostLineRef() : line(0) {}
	cSignpostLineRef(const cSignpostLineRef &o) : line(o.line) { if (line) line->AddRef(); }
	~cSignpostLineRef() { if (line) line->Release(); }
	cISC4SignpostLine *line;
};

class cSC4SignpostOccupant : public cISC4SignpostOccupant, public cSC4PropOccupant, public cS3DModelInstanceBasic
{
public:
	cSC4SignpostOccupant();
	virtual void vfn_0x00();
	virtual void i0();
	virtual void i1();
	virtual void a0();
	virtual void b0();
	virtual void c0();
	virtual void e0();
	virtual void own();
	virtual void d0();
private:
	cRZString mText;                   // +0x98
	bool field_0xac;
	int field_0xb0;                    // not set here
	cS3DTransform mTransform;          // +0xb4
	tScaleOffset field_0xec;
	tScaleOffset field_0x104;
	tScaleOffset field_0x11c[2];
	char pad_0x14c[0x4bc - 0x14c];     // not set here
	std::vector<int> field_0x4bc;
	char pad_0x4c8[0x548 - 0x4c8];     // not set here
	cTextureRef mTextures[11];         // +0x548
	std::vector<cSignpostLineRef> mLines;   // +0x574
	int field_0x580;
	int field_0x584;
};

#pragma code_seg(".text$005F5510")
cSC4SignpostOccupant::cSC4SignpostOccupant()
	: field_0xac(false),
	  field_0x580(0),
	  field_0x584(0)
{
	mTransform.Reset();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
