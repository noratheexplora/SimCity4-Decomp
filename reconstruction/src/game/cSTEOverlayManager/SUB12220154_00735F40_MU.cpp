// 00735F40: constructor of the decal/overlay record kept by cSTEOverlayManager
typedef unsigned int uint32_t;

extern const float kDefaultComponent_00735F40;       // 0x00B4B3C8

struct cS3DVector3_00735F40
{
	float x, y, z;
	cS3DVector3_00735F40() {}
	cS3DVector3_00735F40(const cS3DVector3_00735F40 &other) : x(other.x), y(other.y), z(other.z) {}
};
extern const cS3DVector3_00735F40 kWhite_00735F40;            // 0x00B0D4E4, (1, 1, 1)

struct cS3DVector4_00735F40
{
	float x, y, z, w;
	float &operator[](int i) { return (&x)[i]; }
	__forceinline cS3DVector4_00735F40() : x(kDefaultComponent_00735F40), y(kDefaultComponent_00735F40), z(kDefaultComponent_00735F40), w(kDefaultComponent_00735F40) {}
};
struct cS3DMatrix4_00735F40
{
	cS3DVector4_00735F40 row[4];
	__forceinline cS3DMatrix4_00735F40() {}
	__forceinline explicit cS3DMatrix4_00735F40(bool)     // the identity matrix
	{
		row[0][0] = 1.0f; row[1][0] = 0.0f; row[2][0] = 0.0f; row[3][0] = 0.0f;
		row[0][1] = 0.0f; row[1][1] = 1.0f; row[2][1] = 0.0f; row[3][1] = 0.0f;
		row[0][2] = 0.0f; row[1][2] = 0.0f; row[2][2] = 1.0f; row[3][2] = 0.0f;
		row[0][3] = 0.0f; row[1][3] = 0.0f; row[2][3] = 0.0f; row[3][3] = 1.0f;
	}
};
template <class T> struct cRZAutoRefCount
{
	cRZAutoRefCount() : p(0) {}
	T *p;
};
class cSTEOverlayResource_00735F40;
class cSTEOverlayTexture_00735F40;
// The copy constructor 0x007359F0 adds a reference to both pointers at the end.
struct cSTEOverlayRecord_00735F40   // TODO(layout)
{
	cSTEOverlayRecord_00735F40();

	int field_0x00;
	uint32_t flags;                         // +0x04
	unsigned char drawMode_00735F40;                 // +0x08
	short field_0x0a_00735F40;
	int rect[4];                            // +0x0c
	cS3DMatrix4_00735F40 textureTransform_00735F40;           // +0x1c
	cS3DMatrix4_00735F40 inverseTransform;           // +0x5c
	float alpha;                            // +0x9c
	cS3DVector3_00735F40 color;                      // +0xa0
	cRZAutoRefCount<cSTEOverlayResource_00735F40> resource;   // +0xac
	cRZAutoRefCount<cSTEOverlayTexture_00735F40> texture;   // +0xb0
};
#pragma code_seg(".text$00735F40")
cSTEOverlayRecord_00735F40::cSTEOverlayRecord_00735F40()
	: flags(0), drawMode_00735F40(0), field_0x0a_00735F40(0), textureTransform_00735F40(true), alpha(1.0f), color(kWhite_00735F40)
{
	flags |= 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
