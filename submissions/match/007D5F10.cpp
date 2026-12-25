#include <vector>
#include "gzcom.h"

// default fill value of an unset vector component
extern float DAT_00b4e324;                                                        // 0x00B4E324

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b4e324), y(DAT_00b4e324), z(DAT_00b4e324) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};

struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	// codegen-only: __forceinline; the plain form stays a call (133 differing lines)
	__forceinline cS3DMatrix3() {}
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
	uint8_t changeCount;
	uint8_t changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	// codegen-only: __forceinline; plain inline stays a call (122 differing lines)
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
};

struct cColor4
{
	float red, green, blue, alpha;
	cColor4() : red(1.0f), green(1.0f), blue(1.0f), alpha(1.0f) {}
	cColor4(const cColor4 &o) : red(o.red), green(o.green), blue(o.blue), alpha(o.alpha) {}
};

struct cColorRGB
{
	int red, green, blue;
	cColorRGB(const cColorRGB &o) : red(o.red), green(o.green), blue(o.blue) {}
};
extern cColorRGB gDefaultFogColor;                                                   // 0x00B0DC44

struct cViewport
{
	float left, top, right, bottom;
	cViewport() : left(DAT_00b4e324), top(DAT_00b4e324), right(DAT_00b4e324), bottom(DAT_00b4e324) {}
	void Set(float l, float t, float r, float b) { left = l; top = t; right = r; bottom = b; }
};

namespace nSGLDX7 { void RZMemSet(void *p, uint8_t value, uint32_t count); }         // 0x0090FFB1

struct sTexCombiner                // 12 bytes, passed to 0x007D3030
{
	uint8_t rgbOperation, rgbFirst, rgbSecond, rgbThird;
	uint8_t alphaOperation, alphaFirst, alphaSecond, alphaThird;
	uint8_t rgbScale, alphaScale;
	uint16_t flags;
	sTexCombiner()
	{
		rgbOperation = 1;
		rgbFirst = 0;
		rgbSecond = 3;
		rgbThird = 1;
		alphaOperation = 1;
		alphaFirst = 0;
		alphaSecond = 3;
		alphaThird = 1;
		rgbScale = 0;
		alphaScale = 0;
		flags = 0;
	}
};
// a packed render state word and the mask of its valid bits (007D6320)
struct cSC4PackedRenderState
{
	uint32_t flags;
	uint32_t mask;
	cSC4PackedRenderState() : flags(0), mask(0) {}
};
struct sTextureStageState          // 0x68 bytes
{
	sTextureStageState();          // 0x007D3C60
	char pad_0x00[0x68];
};
// The destructor 0x007D5BB0 frees the vectors at +0x54, +0x60, +0x6c, +0xe0, +0x12c and +0x1ec.
class SC4DrawContext
{
public:
	SC4DrawContext();
	~SC4DrawContext();                 // 0x007D5BB0

	bool field_0x00;
	int field_0x04, field_0x08, field_0x0c, field_0x10, field_0x14, field_0x18, field_0x1c;
	int field_0x20, field_0x24, field_0x28, field_0x2c, field_0x30, field_0x34, field_0x38, field_0x3c;
	int field_0x40, field_0x44, field_0x48, field_0x4c;
	int pad_0x50;
	std::vector<cColor4> colors;       // +0x54
	std::vector<int> field_0x60;
	std::vector<int> field_0x6c;
	bool field_0x78, field_0x79;
	int field_0x7c;
	cSC4PackedRenderState field_0x80;
	cSC4PackedRenderState field_0x88;
	bool field_0x90;
	cColorRGB fogColor;                // +0x94
	bool field_0xa0;
	cViewport viewport;                // +0xa4
	float field_0xb4, field_0xb8;
	int field_0xbc;
	sTexCombiner firstCombiner;        // +0xc0
	cSC4PackedRenderState field_0xcc;
	sTexCombiner secondCombiner;       // +0xd4
	std::vector<sTextureStageState> stages;   // +0xe0
	int stageStateCount;               // +0xec
	bool field_0xf0;
	int field_0xf4[14];
	std::vector<int> field_0x12c;
	bool field_0x138;
	cS3DTransform modelTransform;      // +0x13c
	cS3DTransform viewTransform;       // +0x174
	int pad_0x1ac[16];
	std::vector<int> field_0x1ec;
	bool field_0x1f8;
	int field_0x1fc;
};

#pragma code_seg(".text$007D5F10")
SC4DrawContext::SC4DrawContext()
	: field_0x00(false), field_0x04(0), field_0x08(0), field_0x0c(0), field_0x10(0), field_0x14(0), field_0x18(0),
	field_0x1c(0), field_0x20(0), field_0x24(0), field_0x28(0), field_0x2c(0), field_0x30(0), field_0x34(0),
	field_0x38(0), field_0x3c(0), field_0x40(0), field_0x44(0), field_0x48(0), field_0x4c(0),
	field_0x78(false), field_0x79(false), field_0x7c(1),
	field_0x90(false), fogColor(gDefaultFogColor), field_0xa0(false), field_0xb4(3.4028235e38f),
	field_0xb8(3.4028235e38f), field_0xbc(0), stageStateCount(1), field_0xf0(true),
	field_0x138(false),
	field_0x1f8(false), field_0x1fc(0)
{
	colors.resize(11, cColor4());
	nSGLDX7::RZMemSet(field_0xf4, 0, sizeof(field_0xf4));
	viewport.Set(3.4028235e38f, 3.4028235e38f, 3.4028235e38f, 3.4028235e38f);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
