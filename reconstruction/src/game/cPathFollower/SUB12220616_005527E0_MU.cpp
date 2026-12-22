#include <deque>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
// Interfaces: slot numbers from the asm, names after how this function uses them.
struct cPathOwner_005527E0 { V16 V16 V16 V4 V1 virtual bool HasPath(unsigned type, unsigned char from, unsigned char to); };   // +0xd4
struct cNetworkTile_005527E0 { cPathOwner_005527E0 *owner; char pad_0x4[0x54 - 4]; cNetworkTile_005527E0 *next; };   // TODO(layout): next at +0x54
struct cNetworkManager_005527E0
{
	V4 V4 V4 V1 V1
	virtual cNetworkTile_005527E0 *GetTiles(int x, int z);                                          // +0x38
	virtual cPathOwner_005527E0 **FindTile(int tile, unsigned key, int flag, unsigned type);        // +0x3c
};
struct cCityServices_005527E0 { V16 V16 V4 V4 virtual cNetworkManager_005527E0 *GetNetworkManager(); };      // +0xa0
extern cCityServices_005527E0 *g_b43cec_005527E0;   // 0x00B43CEC
struct cPathPosition_005527E0 { int tile; unsigned key; };
struct cPathStart_005527E0
{
	cPathOwner_005527E0 *owner;
	unsigned key;
	bool lastStep;
	void SetOwner(cPathOwner_005527E0 *newOwner);   // 0x005447B0
};
struct cPathStep_005527E0 { unsigned char x, z, flags; };
struct cPathFollower_005527E0
{
	char pad_0x0[0x22c];
	std::deque<cPathStep_005527E0> steps;           // +0x22c
	bool GetNextPath(cPathPosition_005527E0 *position, cPathStart_005527E0 *result);
};
inline unsigned MakePathKey_005527E0(unsigned type, unsigned char from, unsigned char to) { return (((type << 16) | from) << 8) | to; }
#pragma code_seg(".text$005527E0")
bool cPathFollower_005527E0::GetNextPath(cPathPosition_005527E0 *position, cPathStart_005527E0 *result)
{
    cNetworkManager_005527E0 *manager = g_b43cec_005527E0->GetNetworkManager();
    unsigned key = position->key;
    unsigned type = (key >> 24) & 0xf;
    unsigned char from = ((unsigned char)key + 2) % 4;
    if (steps.empty())
    {
        return false;
    }
    int x = steps.front().x;
    int z = steps.front().z;
    cNetworkTile_005527E0 *tile = manager->GetTiles(x, z);
    steps.pop_front();
    if (!steps.empty())
    {
        const cPathStep_005527E0 &next = steps.front();
        int dz = next.z - z;
        unsigned char to;
        if (dz < 0)
        {
            to = 1;
        }
        else
        {
            if (dz > 0)
            {
                to = 3;
            }
            else
            {
                to = next.x - x < 0 ? 0 : 2;
            }
        }
        for (; tile; tile = tile->next)
        {
            cPathOwner_005527E0 *owner = tile->owner;
            if (owner && owner->HasPath(type, from, to))
            {
                result->SetOwner(owner);
                result->key = MakePathKey_005527E0(type, from, to);
                result->lastStep = false;
                return true;
            }
        }
        return false;
    }
    result->lastStep = true;
    int a_11 = position->tile;
    cPathOwner_005527E0 **found = manager->FindTile(a_11, key, 1, type);
    if (!found)
    {
        return false;
    }
    result->SetOwner(*found);
    unsigned char to = (from + 2) % 4;
    for (unsigned char i = 0; i < 4; i++)
    {
        if (result->owner->HasPath(type, from, to))
        {
            result->key = MakePathKey_005527E0(type, from, to);
            return true;
        }
        to = (to + 1) % 4;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
