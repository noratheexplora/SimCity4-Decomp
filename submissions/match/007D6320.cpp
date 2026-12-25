// Sets up the render state defaults of SC4DrawContext: the driver's limits, one state record per
// texture stage, the table of colours and two packed state words.
#include <algorithm>
#include <vector>
typedef unsigned int uint32_t;
struct sDeviceInfo                                        // 0x34 bytes, field names inferred
{
	char pad_0x00[0x24];
	uint32_t textureStageCount;                           // +0x24
	char field_0x28;
	bool field_0x29;
	unsigned char field_0x2a;
	char pad_0x2b[0x34 - 0x2b];
};
class cIGZGDriver
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void GetDeviceInfo(sDeviceInfo *info);        // +0x100, name inferred
};
// the game's vector takes the resize value by reference (0x007D5EB0)
template <class T> class cGameVector : public std::vector<T>
{
public:
	void resize(size_type n, const T &fill)
	{
		if (n < size())
			erase(begin() + n, end());
		else
			insert(end(), n - size(), fill);
	}
	void resize(size_type n) { resize(n, T()); }
};
struct sTextureStageState                                 // 0x68 bytes
{
	sTextureStageState();                                 // 0x007D3C60
	char pad_0x00[0x68];
};
struct sColor
{
	void Set(float red, float green, float blue, float alpha) { r = red; g = green; b = blue; a = alpha; }
	float r, g, b, a;
};
// inferred from the inlined sequence: rounds, the integer is left in the low mantissa bits
inline uint32_t RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<uint32_t *>(&biased);
}
// a packed state word (four bits at 21 hold a small count) and the mask of its valid bits; setter inferred
struct sPackedState
{
	void Set(uint32_t bits, uint32_t validMask, float count)
	{
		mask = validMask;
		flags = ((RoundToInt(count) & 0xf) << 21) | bits;
	}
	uint32_t flags;
	uint32_t mask;
};
struct SC4DrawContext
{
	void Init();
	bool mInitialized;
	char pad_0x01[0x30 - 1];
	cIGZGDriver *mDriver;                                 // +0x30
	char pad_0x34[0x54 - 0x34];
	sColor *mColors;                                      // +0x54
	char pad_0x58[0x78 - 0x58];
	bool field_0x78;
	unsigned char field_0x79;
	uint32_t mStageCount;                                 // +0x7c
	char pad_0x80[8];
	sPackedState mState_0x88;
	char pad_0x90[0xc0 - 0x90];
	unsigned char field_0xc0, field_0xc1, field_0xc2, field_0xc3, field_0xc4, field_0xc5;
	char pad_0xc6[0xcc - 0xc6];
	sPackedState mState_0xcc;
	unsigned char field_0xd4, field_0xd5, field_0xd6, field_0xd7, field_0xd8, field_0xd9, field_0xda;
	char pad_0xdb[0xe0 - 0xdb];
	cGameVector<sTextureStageState> mStages;              // +0xe0
	uint32_t mStageStateCount;                            // +0xec
};
#pragma code_seg(".text$007D6320")
void SC4DrawContext::Init()
{
	if (!mInitialized)
	{
		sDeviceInfo info;
		mDriver->GetDeviceInfo(&info);
		field_0x78 = info.field_0x29;
		field_0x79 = info.field_0x2a;
		mStageCount = info.textureStageCount;
		uint32_t stageCount = std::max(mStageCount, 2u);
		mStageStateCount = stageCount;
		mStages.resize(stageCount);
		mColors[0].Set(1.0f, 1.0f, 1.0f, 1.0f);
		mColors[1].Set(0.0f, 1.0f, 0.0f, 1.0f);
		mColors[2].Set(1.0f, 0.0f, 0.0f, 1.0f);
		mColors[3].Set(0.2f, 0.2f, 0.4f, 0.6f);
		mColors[4].Set(0.66f, 0.0f, 0.0f, 0.7f);
		mColors[5].Set(0.66f, 0.0f, 0.0f, 1.0f);
		mColors[6].Set(0.5f, 0.0f, 0.0f, 1.0f);
		mColors[7].Set(0.0f, 0.37f, 0.0f, 1.0f);
		mColors[8].Set(0.5f, 0.0f, 0.0f, 1.0f);
		mColors[9].Set(0.0f, 0.7f, 0.2f, 0.3f);
		mColors[10].Set(0.7f, 0.0f, 0.2f, 0.3f);
		mState_0x88.Set(0x220a8587, 0xffffffff, 8.0f);
		field_0xc0 = 2;
		field_0xc1 = 0;
		field_0xc2 = 1;
		field_0xc4 = 0;
		field_0xc5 = 1;
		mState_0xcc.Set(0x020a85b5, 0x1fffffff, 8.0f);
		field_0xd4 = 2;
		field_0xd5 = 2;
		field_0xd6 = 0;
		field_0xd8 = 1;
		field_0xd9 = 2;
		field_0xda = 0;
		mInitialized = true;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
