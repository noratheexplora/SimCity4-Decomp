#include <hash_map>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector4
{
	float x;
	float y;
	float z;
	float w;
	cS3DVector4(float newX, float newY, float newZ, float newW) : x(newX), y(newY), z(newZ), w(newW) {}
	cS3DVector4(const cS3DVector4 &other) : x(other.x), y(other.y), z(other.z), w(other.w) {}
};

struct cTextureKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
	cTextureKey() : type(0), group(0), instance(0) {}
	cTextureKey(const cTextureKey &other) : type(other.type), group(other.group), instance(other.instance) {}
};

extern float DAT_00b4bd90;   // start value of all four colour components

// one textured cell of the selection
struct cSelectedCell
{
	cTextureKey mTextureKey;
	uint8_t mByte0C;
	uint8_t mByte0D;
	uint8_t mOpacity;     // +0x0E
	cS3DVector4 mColor;   // +0x10
	int mCombineMode;     // +0x20

	// the three bytes and the combine mode are left as they are
	cSelectedCell() : mColor(DAT_00b4bd90, DAT_00b4bd90, DAT_00b4bd90, DAT_00b4bd90) {}
};

template cSelectedCell &std::hash_map<uint32_t, cSelectedCell>::operator[](const uint32_t &);
// @place 00751540 ??A?$hash_map@IUcSelectedCell@@U?$hash@I@_STL@@U?$equal_to@I@3@V?$allocator@U?$pair@$$CBIUcSelectedCell@@@_STL@@@3@@_STL@@QAEAAUcSelectedCell@@ABI@Z
// submitted: noratheexplora; model Claude Opus 5.6
