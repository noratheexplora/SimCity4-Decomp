#include <map>
typedef unsigned long uint32_t;
typedef unsigned char uint8_t;

class cFloraMapInterface   // the interface at +0x18; own name unknown
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual int vfn_0x4c(float x, float z);   // column of the score table
};

struct cFloraData
{
	char pad_0x00[0x0c];
	bool flag;                  // +0x0c, passed to GetRow
	char pad_0x0d[0x43];
	uint8_t scores[16][16];     // +0x50, 255 = 1.0
};

typedef std::map<uint32_t, cFloraData *> FloraDataMap;
extern FloraDataMap DAT_00b49050;
extern const float DAT_00a81054;   // 0.0

class cSC4FloraSimulator
{
public:
	float GetSuitability(uint32_t type, float x, float z);
	int GetRow(float x, float z, bool flag);   // 0x006B02E0

private:
	char pad_0x00[0x18];
	cFloraMapInterface *map18;
};

#pragma code_seg(".text$006B0900")
float cSC4FloraSimulator::GetSuitability(uint32_t type, float x, float z)
{
	FloraDataMap::iterator it = DAT_00b49050.find(type);
	if (it != DAT_00b49050.end())
	{
		const cFloraData *data = it->second;
		int col = map18->vfn_0x4c(x, z);
		int row = GetRow(x, z, data->flag);
		return data->scores[row][col] / 255.0f;
	}
	return DAT_00a81054;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006B0900
