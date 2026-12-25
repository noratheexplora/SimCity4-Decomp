// flags: o2
// cSC4NetworkOccupant::Read (persistence interface at +8 of the object). Base classes laid out as in the integrated
// constructor 0x0061BDD0; member, material and helper names, and SetIntersectionAnchorCell, are inferred from their use here.
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

class cIGZIStream
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void GetUint8(uint8_t &value);	// 0x14
	virtual void vfn_0x18();
	virtual void GetUint16(uint16_t &value);	// 0x1c
	virtual void vfn_0x20();
	virtual void GetUint32(uint32_t &value);	// 0x24
	virtual void GetUint64(void *value);	// 0x28
	virtual void vfn_0x2c();
	virtual void GetFloat32(float &value);	// 0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual bool GetError();	// 0x48
};

// The game's resize takes the fill value by reference (0x0061CAF0, two arguments, pointer to the value).
template <class T> class cGameVector : public std::vector<T>
{
public:
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};

struct cS3DTransform { char pad_0x00[0x38]; };
struct cNetworkVertex
{
	float x, y, z;	// 0x00
	uint8_t color[4];	// 0x0c, the last one is the alpha value
	float u, v;	// 0x10
};
struct cNetworkAddOn
{
	uint32_t id;	// 0x00
	cNetworkVertex vertices[3];	// 0x04
};
struct cMaterialSettings
{
	uint8_t flags;	// 0x00
	int field_0x04[3];
	float alpha;	// 0x10
};
struct cSC4EdgeConnectionStore { int field_0x00[4]; bool Read(cIGZIStream &stream); };

void ReadTransformOld_005DA930(cIGZIStream &stream, cS3DTransform &transform);
void ReadTransform_005DA710(cIGZIStream &stream, cS3DTransform &transform);
uint32_t ConvertNetworkFlags_006191A0(uint32_t flags);
bool ReadObject_005D9820(cIGZIStream &stream, uint32_t riid, void **object);

class cISC4NetworkOccupant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetRetrofitFlag(bool retrofit);	// 0x1c
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void SetIntersectionAnchorCell(int x, int z);	// 0x120
};
class cISC4Occupant { public: virtual void vfn_0x00_occupant(); };
class cIGZSerializable
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Write(void *stream);
	virtual bool Read(cIGZIStream &stream);
};
class cSC4Occupant : public cISC4Occupant, public cIGZSerializable
{
public:
	virtual bool Read(cIGZIStream &stream);	// 0x005E8D60
private:
	char pad_0x08[0x2c];
};
class cS3DModelInstance
{
public:
	virtual void instance_0x00();
	virtual void instance_0x04();
	virtual void instance_0x08();
	virtual void instance_0x0c();
	virtual void instance_0x10();
	virtual void instance_0x14();
	virtual void instance_0x18();
	virtual void instance_0x1c();
	virtual void instance_0x20();
	virtual void instance_0x24();
	virtual void instance_0x28();
	virtual void instance_0x2c();
	virtual void instance_0x30();
	virtual void instance_0x34();
	virtual void instance_0x38();
	virtual void GetMaterialSettings(cMaterialSettings &settings);	// 0x3c
	virtual void SetMaterialSettings(const cMaterialSettings &settings);	// 0x40
};
class cS3DModelInstanceBasic : public virtual cS3DModelInstance
{
public:
	virtual void vfn_0x00_basic();
private:
	char pad_0x08[0x24];
};

// floor(value) from the integer bits of a biased float
inline int FloorToInt(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int low = *reinterpret_cast<int *>(&biased) - 0x4b400000;
	int high = low + 1;
	if ((float)high == value)
		low = high;
	return low;
}

class cSC4NetworkOccupant : public cISC4NetworkOccupant, public cSC4Occupant, public cS3DModelInstanceBasic
{
public:
	virtual bool Read(cIGZIStream &stream);
private:
	cS3DTransform mTransform;	// 0x64
	cNetworkVertex mVertices[4];	// 0x9c
	uint32_t mField_0xfc;
	uint32_t mField_0x100;
	uint8_t mField_0x104;
	uint8_t mField_0x105;
	cSC4EdgeConnectionStore mEdgeConnections;	// 0x108
	cGameVector<cNetworkAddOn> mAddOns;	// 0x118
	float mField_0x124[3];
	float mField_0x130[3];
	uint32_t mNetworkFlags;	// 0x13c
	void *mField_0x140;	// 0x140
	char pad_0x144[0x20];
	uint32_t mIsIntersection;	// 0x164
	char pad_0x168[8];
	char mField_0x170[8];
};

#pragma code_seg(".text$0061CC00")
bool cSC4NetworkOccupant::Read(cIGZIStream &stream)
{
	uint16_t version;
	stream.GetUint16(version);
	if (version < 4)
		return false;
	if (cSC4Occupant::Read(stream))
	{
		if (version < 5)
			ReadTransformOld_005DA930(stream, mTransform);
		else
			ReadTransform_005DA710(stream, mTransform);
		for (int corner = 0; corner < 4; ++corner)
		{
			stream.GetFloat32(mVertices[corner].x);
			stream.GetFloat32(mVertices[corner].y);
			stream.GetFloat32(mVertices[corner].z);
			stream.GetFloat32(mVertices[corner].u);
			stream.GetFloat32(mVertices[corner].v);
			stream.GetUint8(mVertices[corner].color[2]);
			stream.GetUint8(mVertices[corner].color[1]);
			stream.GetUint8(mVertices[corner].color[0]);
			stream.GetUint8(mVertices[corner].color[3]);
		}
		stream.GetUint32(mField_0xfc);
		stream.GetUint8(mField_0x105);
		stream.GetUint32(mField_0x100);
		stream.GetUint8(mField_0x104);
		mEdgeConnections.Read(stream);

		uint32_t addOnCount;
		stream.GetUint32(addOnCount);
		mAddOns.resize(addOnCount);
		for (uint32_t i = 0; i < addOnCount; ++i)
		{
			stream.GetUint32(mAddOns[i].id);
			for (uint32_t j = 0; j < 3; ++j)
			{
				stream.GetFloat32(mAddOns[i].vertices[j].x);
				stream.GetFloat32(mAddOns[i].vertices[j].y);
				stream.GetFloat32(mAddOns[i].vertices[j].z);
				stream.GetFloat32(mAddOns[i].vertices[j].u);
				stream.GetFloat32(mAddOns[i].vertices[j].v);
				stream.GetUint8(mAddOns[i].vertices[j].color[2]);
				stream.GetUint8(mAddOns[i].vertices[j].color[1]);
				stream.GetUint8(mAddOns[i].vertices[j].color[0]);
				stream.GetUint8(mAddOns[i].vertices[j].color[3]);
				mAddOns[i].vertices[j].color[3] = 0xff;
			}
		}
		for (int axis = 0; axis < 3; ++axis)
		{
			stream.GetFloat32(mField_0x124[axis]);
			stream.GetFloat32(mField_0x130[axis]);
		}

		stream.GetUint32(mNetworkFlags);
		if (version < 6)
			mNetworkFlags = ConvertNetworkFlags_006191A0(mNetworkFlags);
		mNetworkFlags &= 0xffff1fff;
		stream.GetUint32(mIsIntersection);
		if (mIsIntersection)
		{
			if (version < 7)
			{
				// Old versions stored the anchor position relative to the centre of the tile.
				float offsetX, offsetZ;
				stream.GetFloat32(offsetX);
				stream.GetFloat32(offsetZ);
				int x = FloorToInt(((mVertices[2].x + mVertices[0].x) * 0.5f + offsetX) * 0.0625f);
				int z = FloorToInt(((mVertices[2].z + mVertices[0].z) * 0.5f + offsetZ) * 0.0625f);
				SetIntersectionAnchorCell(x, z);
			}
			if (version < 8)
				SetRetrofitFlag(true);
		}
		ReadObject_005D9820(stream, 0xa9667793, &mField_0x140);
		stream.GetUint64(mField_0x170);

		cMaterialSettings settings;
		GetMaterialSettings(settings);
		if (mVertices[0].color[3] != 0xff || (settings.flags & 2))
		{
			settings.flags &= ~2;
			for (int corner = 0; corner < 4; ++corner)
				mVertices[corner].color[3] = 0xff;
			settings.alpha = mVertices[0].color[3] * (1.0f / 255.0f);
			SetMaterialSettings(settings);
		}
	}
	return !stream.GetError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
