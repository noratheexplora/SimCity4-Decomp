// Puts an audio source into the nearest cluster of a group, or into a new cluster. Class and member names are guesses
// from what this function and the integrated 004F5520 and 004F6AB0 do with them.
#include <float.h>
#include <math.h>
#include <list>
#pragma intrinsic(sqrt)

struct Vec3
{
	float x, y, z;
	Vec3() {}
	Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	Vec3 operator-(const Vec3 &o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct RunningAverage                        // integrated 004F5520
{
	Vec3 mean;                           // +0x00
	Vec3 sum;                            // +0x0c
	int count;                           // +0x18
	void Add(const Vec3 &sample);        // 0x004F5520
};

// free list of fixed-size blocks
struct cBlockPool
{
	int field_0x0;
	int field_0x4;
	void *freeList;                      // +0x08
	int usedCount;                       // +0x0c
};
struct cBlockPoolOwner
{
	int field_0x0;
	cBlockPool *pool;                    // +0x04
	void *Grow();                        // 0x0090CF9A
};
extern cBlockPoolOwner DAT_00b098a8;
extern cBlockPool *DAT_00b098ac;             // DAT_00b098a8.pool
inline void *AllocateBlock()
{
	void *block = DAT_00b098ac->freeList;
	if (block == 0)
		block = DAT_00b098a8.Grow();
	DAT_00b098ac->freeList = *static_cast<void **>(block);
	DAT_00b098ac->usedCount++;
	return block;
}

class cAudioCluster
{
public:
	cAudioCluster();                     // 0x004F5CD0
	void *operator new(unsigned int) { return AllocateBlock(); }
	void operator delete(void *);

	RunningAverage position;             // +0x00
	int sampleCount;                     // +0x1c
	float radius;                        // +0x20
	std::list<void *> sources;           // +0x24
	int field_0x28;
	int field_0x2c;
	int sourceCount;                     // +0x30
};
struct cAudioClusterGroup
{
	char pad_0x00[0x1c];
	std::list<cAudioCluster *> clusters; // +0x1c
	int clusterCount;                    // +0x20
	unsigned int flags;                  // +0x24
	int field_0x28;
	float radius;                        // +0x2c
	bool TakesSources() const { return !((flags >> 2) & 1); }
};
class cSC4AudioScapeManager
{
public:
	bool AddSource(cAudioClusterGroup *group, void *region, void *source, const Vec3 &position, int, bool create);
	void UpdateCluster(cAudioClusterGroup *group, void *region, cAudioCluster *cluster);   // 0x004F6AB0
};
#pragma code_seg(".text$004F6C80")
bool cSC4AudioScapeManager::AddSource(cAudioClusterGroup *group, void *region, void *source, const Vec3 &position, int, bool create)
{
	if (!group)
		return false;
	float best = FLT_MAX;
	cAudioCluster *cluster = 0;
	std::list<cAudioCluster *>::iterator end = group->clusters.end();
	for (std::list<cAudioCluster *>::iterator it = group->clusters.begin(); it != end; ++it)
	{
		cAudioCluster *candidate = *it;
		float distance = (position - candidate->position.mean).Length();
		if (!(distance > candidate->radius) && distance < best)
		{
			best = distance;
			cluster = candidate;
		}
	}
	if (!create)
		return false;
	if (!cluster)
	{
		cluster = new cAudioCluster;
		cluster->radius = group->radius;
		cluster->position.mean = position;
		group->clusters.push_back(cluster);
		group->clusterCount++;
	}
	if (group->TakesSources())
	{
		cluster->sources.push_back(source);
		cluster->sourceCount++;
	}
	cluster->position.Add(position);
	cluster->sampleCount++;
	UpdateCluster(group, region, cluster);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
