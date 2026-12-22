#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (cIGZString made novtable: the original stores only the cRZString vptr)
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
	cRZString(const char *src) : std::string(src), refCount(0) {}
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
#include <list>
#include <vector>
// cSC43DRender_007C9B10::cSC43DRender_007C9B10 (007C9B10)
struct cISC43DRender_007C9B10                   // vtable 0xABAB60
{
    virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
    virtual void vfn_0x0c_007C9B10() = 0; virtual void vfn_0x10_007C9B10() = 0; virtual void vfn_0x14_007C9B10() = 0; virtual void vfn_0x18_007C9B10() = 0;
    virtual void vfn_0x1c_007C9B10() = 0; virtual void vfn_0x20_007C9B10() = 0; virtual void vfn_0x24_007C9B10() = 0; virtual void vfn_0x28_007C9B10() = 0;
    virtual void vfn_0x2c_007C9B10() = 0; virtual void vfn_0x30_007C9B10() = 0; virtual void vfn_0x34_007C9B10() = 0; virtual void vfn_0x38_007C9B10() = 0;
    virtual void vfn_0x3c_007C9B10() = 0; virtual void vfn_0x40_007C9B10() = 0; virtual void vfn_0x44_007C9B10() = 0; virtual void vfn_0x48_007C9B10() = 0;
    virtual void vfn_0x4c_007C9B10() = 0; virtual void vfn_0x50_007C9B10() = 0; virtual void vfn_0x54_007C9B10() = 0; virtual void vfn_0x58_007C9B10() = 0;
    virtual void vfn_0x5c_007C9B10() = 0; virtual void vfn_0x60_007C9B10() = 0; virtual void vfn_0x64_007C9B10() = 0; virtual void vfn_0x68_007C9B10() = 0;
    virtual void vfn_0x6c_007C9B10() = 0; virtual void vfn_0x70_007C9B10() = 0; virtual void vfn_0x74_007C9B10() = 0; virtual void vfn_0x78_007C9B10() = 0;
    virtual void vfn_0x7c_007C9B10() = 0; virtual void vfn_0x80_007C9B10() = 0; virtual void vfn_0x84_007C9B10() = 0; virtual void vfn_0x88_007C9B10() = 0;
    virtual void vfn_0x8c_007C9B10() = 0; virtual void vfn_0x90_007C9B10() = 0; virtual void vfn_0x94_007C9B10() = 0; virtual void vfn_0x98_007C9B10() = 0;
    virtual void vfn_0x9c_007C9B10() = 0; virtual void vfn_0xa0_007C9B10() = 0; virtual void vfn_0xa4_007C9B10() = 0; virtual void vfn_0xa8_007C9B10() = 0;
    virtual void vfn_0xac_007C9B10() = 0; virtual void vfn_0xb0_007C9B10() = 0; virtual void vfn_0xb4_007C9B10() = 0; virtual void vfn_0xb8_007C9B10() = 0;
    virtual void vfn_0xbc_007C9B10() = 0; virtual void vfn_0xc0_007C9B10() = 0; virtual void vfn_0xc4_007C9B10() = 0; virtual void vfn_0xc8_007C9B10() = 0;
    virtual void vfn_0xcc_007C9B10() = 0; virtual void vfn_0xd0_007C9B10() = 0; virtual void vfn_0xd4_007C9B10() = 0; virtual void vfn_0xd8_007C9B10() = 0;
    virtual void vfn_0xdc_007C9B10() = 0; virtual void vfn_0xe0_007C9B10() = 0; virtual void vfn_0xe4_007C9B10() = 0;
};
struct cISecondInterface_007C9B10               // vtable 0xABAB50
{
    virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
    virtual void vfn_b_0x0c_007C9B10() = 0;
};
struct cIThirdInterface_007C9B10                // vtable 0xABAB38
{
    virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
    virtual void vfn_c_0x0c_007C9B10() = 0; virtual void vfn_c_0x10_007C9B10() = 0; virtual void vfn_c_0x14_007C9B10() = 0;
};
class cSpinTimer
{
public:
    cSpinTimer(int mode);              // 0x88FEDF
    int mode;
    int pad;
    unsigned __int64 start;
    unsigned __int64 total;
};
class cSC4Camera_007C9B10 { public: cSC4Camera_007C9B10(); char pad_0x000[0x470]; };        // 0x7F6DF0
class SC4DrawContext_007C9B10 { public: SC4DrawContext_007C9B10(); char pad_0x000[0x200]; }; // 0x7D5F10
struct ViewRect_007C9B10
{
    int left, top, right, bottom;
    ViewRect_007C9B10() : left(0), top(0), right(0), bottom(0) {}
};
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : pointer(0) {}
    ~cRZAutoRefCount() { if (pointer) pointer->Release(); }
    T *pointer;
};
struct cS3DColor_007C9B10
{
    float red, green, blue, alpha;
    cS3DColor_007C9B10(float r, float g, float b, float a) : red(r), green(g), blue(b), alpha(a) {}
};
struct TileState_007C9B10
{
    int x, y;
    bool valid;
    TileState_007C9B10() : x(0), y(0), valid(false) {}
};
struct DrawItem;
struct GridEntry_007C9B10;
struct cPendingItem_007C9B10 { int field_0x00, field_0x04; };
struct cQueuedItem_007C9B10 { int field_0x00[7]; };
struct cScreenShake_007C9B10 { int field_0x00[16]; };
// TODO(layout): member types come from how the constructor initialises them; element types of the unnamed
// vectors and pointer targets of the unnamed smart pointers are not known.
class cSC43DRender_007C9B10 : public cISC43DRender_007C9B10, public cISecondInterface_007C9B10, public cIThirdInterface_007C9B10
{
public:
    cSC43DRender_007C9B10();
    virtual bool QueryInterface(uint32_t riid, void **ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void vfn_0x0c_007C9B10(); virtual void vfn_0x10_007C9B10(); virtual void vfn_0x14_007C9B10(); virtual void vfn_0x18_007C9B10();
    virtual void vfn_0x1c_007C9B10(); virtual void vfn_0x20_007C9B10(); virtual void vfn_0x24_007C9B10(); virtual void vfn_0x28_007C9B10();
    virtual void vfn_0x2c_007C9B10(); virtual void vfn_0x30_007C9B10(); virtual void vfn_0x34_007C9B10(); virtual void vfn_0x38_007C9B10();
    virtual void vfn_0x3c_007C9B10(); virtual void vfn_0x40_007C9B10(); virtual void vfn_0x44_007C9B10(); virtual void vfn_0x48_007C9B10();
    virtual void vfn_0x4c_007C9B10(); virtual void vfn_0x50_007C9B10(); virtual void vfn_0x54_007C9B10(); virtual void vfn_0x58_007C9B10();
    virtual void vfn_0x5c_007C9B10(); virtual void vfn_0x60_007C9B10(); virtual void vfn_0x64_007C9B10(); virtual void vfn_0x68_007C9B10();
    virtual void vfn_0x6c_007C9B10(); virtual void vfn_0x70_007C9B10(); virtual void vfn_0x74_007C9B10(); virtual void vfn_0x78_007C9B10();
    virtual void vfn_0x7c_007C9B10(); virtual void vfn_0x80_007C9B10(); virtual void vfn_0x84_007C9B10(); virtual void vfn_0x88_007C9B10();
    virtual void vfn_0x8c_007C9B10(); virtual void vfn_0x90_007C9B10(); virtual void vfn_0x94_007C9B10(); virtual void vfn_0x98_007C9B10();
    virtual void vfn_0x9c_007C9B10(); virtual void vfn_0xa0_007C9B10(); virtual void vfn_0xa4_007C9B10(); virtual void vfn_0xa8_007C9B10();
    virtual void vfn_0xac_007C9B10(); virtual void vfn_0xb0_007C9B10(); virtual void vfn_0xb4_007C9B10(); virtual void vfn_0xb8_007C9B10();
    virtual void vfn_0xbc_007C9B10(); virtual void vfn_0xc0_007C9B10(); virtual void vfn_0xc4_007C9B10(); virtual void vfn_0xc8_007C9B10();
    virtual void vfn_0xcc_007C9B10(); virtual void vfn_0xd0_007C9B10(); virtual void vfn_0xd4_007C9B10(); virtual void vfn_0xd8_007C9B10();
    virtual void vfn_0xdc_007C9B10(); virtual void vfn_0xe0_007C9B10(); virtual void vfn_0xe4_007C9B10();
    virtual void vfn_b_0x0c_007C9B10();
    virtual void vfn_c_0x0c_007C9B10(); virtual void vfn_c_0x10_007C9B10(); virtual void vfn_c_0x14_007C9B10();

    bool field_0x0c_007C9B10;
    std::vector<int> field_0x10;
    cRZString field_0x1c;
    cRZString field_0x30;
    cRZAutoRefCount<cIGZUnknown> field_0x44;
    cRZAutoRefCount<cIGZUnknown> owner;                       // +0x48
    bool field_0x4c_007C9B10, field_0x4d_007C9B10;
    int field_0x50_007C9B10, field_0x54_007C9B10, field_0x58_007C9B10, field_0x5c_007C9B10;
    bool field_0x60_007C9B10, field_0x61_007C9B10, field_0x62_007C9B10, field_0x63_007C9B10, field_0x64_007C9B10;
    bool backingStoreSaved_007C9B10;            // +0x65
    int viewportWidth_007C9B10, viewportHeight_007C9B10; // +0x68
    int field_0x70[4];
    int cameraX_007C9B10, cameraY_007C9B10;              // +0x80
    void *camera3D_007C9B10;                    // +0x88
    void *cameraControl_007C9B10;               // +0x8c
    int field_0x90_007C9B10, field_0x94_007C9B10;
    int field_0x98[16];
    void *field_0xd8_007C9B10;
    int field_0xdc_007C9B10, field_0xe0_007C9B10, field_0xe4_007C9B10;
    bool lightingEnabled_007C9B10;              // +0xe8
    bool fogEnabled_007C9B10;                   // +0xe9
    cS3DColor_007C9B10 fogColor_007C9B10;                // +0xec
    float fogDensity_007C9B10;                  // +0xfc
    float fogStart_007C9B10, fogEnd_007C9B10;            // +0x100
    bool inUpdate_007C9B10;                     // +0x108
    bool field_0x109_007C9B10;
    float field_0x10c_007C9B10, field_0x110_007C9B10;
    cSC4Camera_007C9B10 *camera_007C9B10;                // +0x114
    int field_0x118_007C9B10;
    SC4DrawContext_007C9B10 *drawContext_007C9B10;       // +0x11c
    void *grid;                        // +0x120
    int field_0x124_007C9B10, field_0x128_007C9B10, field_0x12c_007C9B10, field_0x130_007C9B10;
    std::vector<int> drawLists[3];     // +0x134
    TileState_007C9B10 field_0x158;
    std::vector<int> field_0x164;
    int field_0x170_007C9B10;
    bool field_0x174_007C9B10;
    int field_0x178_007C9B10, field_0x17c_007C9B10, field_0x180_007C9B10, field_0x184_007C9B10;
    std::list<cPendingItem_007C9B10> field_0x188, field_0x18c, field_0x190, field_0x194;
    void *terrainView_007C9B10;                 // +0x198
    int field_0x19c_007C9B10;
    bool field_0x1a0_007C9B10;
    int field_0x1a4_007C9B10;
    int field_0x1a8_007C9B10, field_0x1ac_007C9B10, field_0x1b0_007C9B10, field_0x1b4_007C9B10;
    float field_0x1b8_007C9B10;
    bool field_0x1bc_007C9B10;
    int field_0x1c0_007C9B10;
    std::vector<int> visibleEntries;   // +0x1c4
    bool busy_007C9B10;                         // +0x1d0
    std::list<cQueuedItem_007C9B10> field_0x1d4;
    int field_0x1d8_007C9B10;
    bool field_0x1dc_007C9B10;
    int field_0x1e0_007C9B10, field_0x1e4_007C9B10, field_0x1e8_007C9B10, field_0x1ec_007C9B10, field_0x1f0_007C9B10, field_0x1f4_007C9B10;
    int field_0x1f8;
    bool field_0x1fc_007C9B10, field_0x1fd_007C9B10;
    ViewRect_007C9B10 unchangedArea;            // +0x200
    int field_0x210_007C9B10;
    int field_0x214;
    cSpinTimer frameTimer_007C9B10;             // +0x218
    int field_0x230_007C9B10;
    std::list<cScreenShake_007C9B10> shakes;    // +0x234
    int shakeCount_007C9B10;                    // +0x238
    int field_0x23c;
    cSpinTimer shakeTimer_007C9B10;             // +0x240
    int shakeX_007C9B10, shakeY_007C9B10;                // +0x258
    float lastShakeTime;               // +0x260
    int field_0x264_007C9B10;
    int field_0x268[8];
    int field_0x288_007C9B10, field_0x28c_007C9B10, field_0x290_007C9B10, field_0x294_007C9B10, field_0x298_007C9B10, field_0x29c_007C9B10;
    int field_0x2a0_007C9B10, field_0x2a4_007C9B10, field_0x2a8_007C9B10, field_0x2ac_007C9B10, field_0x2b0;
    int field_0x2b4_007C9B10, field_0x2b8_007C9B10, field_0x2bc_007C9B10, field_0x2c0_007C9B10, field_0x2c4_007C9B10, field_0x2c8_007C9B10;
    int field_0x2cc_007C9B10, field_0x2d0_007C9B10, field_0x2d4_007C9B10, field_0x2d8_007C9B10, field_0x2dc_007C9B10, field_0x2e0_007C9B10;
};
#pragma code_seg(".text$007C9B10")
cSC43DRender_007C9B10::cSC43DRender_007C9B10()
    : field_0x0c_007C9B10(false), field_0x4c_007C9B10(false), field_0x4d_007C9B10(true), field_0x50_007C9B10(0),
      field_0x54_007C9B10(0), field_0x58_007C9B10(0), field_0x5c_007C9B10(0), field_0x60_007C9B10(true), field_0x61_007C9B10(false), field_0x62_007C9B10(false),
      field_0x63_007C9B10(true), field_0x64_007C9B10(true), backingStoreSaved_007C9B10(false), viewportWidth_007C9B10(0), viewportHeight_007C9B10(0),
      cameraX_007C9B10(0), cameraY_007C9B10(0), camera3D_007C9B10(0), cameraControl_007C9B10(0), field_0x90_007C9B10(-1), field_0x94_007C9B10(-1), field_0xd8_007C9B10(0),
      field_0xdc_007C9B10(0), field_0xe0_007C9B10(0), field_0xe4_007C9B10(0), lightingEnabled_007C9B10(true), fogEnabled_007C9B10(false), fogColor_007C9B10(1.0f, 1.0f, 1.0f, 1.0f), fogDensity_007C9B10(1.0f), fogStart_007C9B10(10000.0f), fogEnd_007C9B10(15000.0f),
      inUpdate_007C9B10(false), field_0x109_007C9B10(false), field_0x10c_007C9B10(4096.0f), field_0x110_007C9B10(4096.0f), camera_007C9B10(0),
      field_0x118_007C9B10(0), drawContext_007C9B10(0), grid(0), field_0x124_007C9B10(0), field_0x128_007C9B10(0), field_0x12c_007C9B10(0), field_0x130_007C9B10(0),
      field_0x170_007C9B10(0), field_0x174_007C9B10(false), field_0x178_007C9B10(0), field_0x17c_007C9B10(0), field_0x180_007C9B10(0), field_0x184_007C9B10(0),
      terrainView_007C9B10(0), field_0x19c_007C9B10(0), field_0x1a0_007C9B10(false), field_0x1a4_007C9B10(0x5000), field_0x1a8_007C9B10(0), field_0x1ac_007C9B10(0),
      field_0x1b0_007C9B10(0), field_0x1b4_007C9B10(0), field_0x1b8_007C9B10(1.0f), field_0x1bc_007C9B10(false), field_0x1c0_007C9B10(0), busy_007C9B10(false),
      field_0x1d8_007C9B10(0), field_0x1dc_007C9B10(false), field_0x1e0_007C9B10(0), field_0x1e4_007C9B10(0x7fffffff), field_0x1e8_007C9B10(0),
      field_0x1ec_007C9B10(0), field_0x1f0_007C9B10(0), field_0x1f4_007C9B10(0x7fffffff), field_0x1fc_007C9B10(true), field_0x1fd_007C9B10(false),
      field_0x210_007C9B10(0x40), frameTimer_007C9B10(4), field_0x230_007C9B10(10000), shakeCount_007C9B10(0), shakeTimer_007C9B10(5), shakeX_007C9B10(0), shakeY_007C9B10(0),
      field_0x264_007C9B10(1), field_0x288_007C9B10(0), field_0x28c_007C9B10(0), field_0x290_007C9B10(0), field_0x294_007C9B10(0), field_0x298_007C9B10(0),
      field_0x29c_007C9B10(0), field_0x2a0_007C9B10(0), field_0x2a4_007C9B10(0), field_0x2a8_007C9B10(0), field_0x2ac_007C9B10(0), field_0x2b4_007C9B10(0),
      field_0x2b8_007C9B10(0), field_0x2bc_007C9B10(0), field_0x2c0_007C9B10(0), field_0x2c4_007C9B10(0), field_0x2c8_007C9B10(0), field_0x2cc_007C9B10(0),
      field_0x2d0_007C9B10(0), field_0x2d4_007C9B10(0), field_0x2d8_007C9B10(0), field_0x2dc_007C9B10(0), field_0x2e0_007C9B10(0)
{
    for (int i = 0; i < 4; ++i)
        field_0x70[i] = 0;
    camera_007C9B10 = new cSC4Camera_007C9B10;
    drawContext_007C9B10 = new SC4DrawContext_007C9B10;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
