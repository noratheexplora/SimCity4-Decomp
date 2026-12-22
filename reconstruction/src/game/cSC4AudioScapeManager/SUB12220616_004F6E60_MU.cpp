#include <math.h>
#include <vector>
#include <list>
#pragma intrinsic(sqrt)
template <class T> struct W_prmw_004F6E60 { T v; W_prmw_004F6E60() {} W_prmw_004F6E60(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004F6E60 &operator=(T x) { v = x; return *this; } };
struct cS3DVector3_004F6E60
{
	float x, y, z;
	cS3DVector3_004F6E60();
	cS3DVector3_004F6E60(float px, float py, float pz) : x(px), y(py), z(pz) {}
	cS3DVector3_004F6E60 &operator=(const cS3DVector3_004F6E60 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3_004F6E60 &operator+=(const cS3DVector3_004F6E60 &other) { x += other.x; y += other.y; z += other.z; return *this; }
};
inline cS3DVector3_004F6E60 operator*(const cS3DVector3_004F6E60 &v, float scale) { return cS3DVector3_004F6E60(v.x * scale, v.y * scale, v.z * scale); }
struct sViewBounds_004F6E60 { float minX, minZ, maxX, maxZ; };
struct sClusterCell_004F6E60
{
	cS3DVector3_004F6E60 sum;
	W_prmw_004F6E60<int> count;
};
struct cIGZCriticalSection { virtual void vfn_0x00_004F6E60(); virtual void Lock(); virtual void Unlock(); };
// Locks on construction and unlocks on destruction; the first word is never written.
struct LockHold_004F6E60
{
	int pad_0x0;                     // TODO(layout): unused frame word below the pointer
	cIGZCriticalSection *lock;
	LockHold_004F6E60(cIGZCriticalSection *section) : lock(section) { lock->Lock(); }
	~LockHold_004F6E60() { lock->Unlock(); }
};
struct sEmitterGroup_004F6E60
{
	char pad_0x00[0x1c];
	std::list<cS3DVector3_004F6E60 *> positions;   // +0x1c
	int positionCount;                    // +0x20
	char pad_0x24[0xc];
	int totalCount;                       // +0x30
};
class ClusterVector_004F6E60 : public std::vector<sClusterCell_004F6E60>
{
public:
	void resize(size_type count);         // 0x4F6DF0
};
struct cSC4AudioScapeManager_004F6E60
{
	char pad_0x00[0x44];
	cIGZCriticalSection section;          // +0x44
	char pad_0x48[0x40];
	ClusterVector_004F6E60 clusters;               // +0x88
	bool GetClusteredPositions(sEmitterGroup_004F6E60 *group, const sViewBounds_004F6E60 *bounds, cS3DVector3_004F6E60 *positions, int *count, int *total, bool clipToBounds);
};
#pragma code_seg(".text$004F6E60")
bool cSC4AudioScapeManager_004F6E60::GetClusteredPositions(sEmitterGroup_004F6E60 *group, const sViewBounds_004F6E60 *bounds, cS3DVector3_004F6E60 *positions, int *count, int *total, bool clipToBounds)
{
    LockHold_004F6E60 hold(&section);
    int positionCount = group->positionCount;
    if (positionCount == 0)
    {
        *count = 0;
        *total = 0;
        return false;
    }
    *total = group->totalCount;
    int capacity = *count;
    if (positionCount <= capacity)
    {
        *count = 0;
        for (std::list<cS3DVector3_004F6E60 *>::iterator it = group->positions.begin(), last = group->positions.end(); it != last; ++it)
        {
            const cS3DVector3_004F6E60 *position = *it;
            if (clipToBounds)
            {
                float x = position->x;
                float z = position->z;
                if (!(x >= bounds->minX && z >= bounds->minZ && x <= bounds->maxX && z <= bounds->maxZ))
                {
                    continue;
                }
            }
            const cS3DVector3_004F6E60 * c_51 = position;
            positions[(*count)++] = *c_51;
        }
        return true;
    }
    int side = (int)(float)sqrt((double)capacity);
    int cellSizeX = (int)((bounds->maxX - bounds->minX) / (float)side);
    int cellSizeZ = (int)((bounds->maxZ - bounds->minZ) / (float)side);
    int cellCount = side * side;
    if (cellCount > clusters.size())
    {
        clusters.resize(cellCount);
    }
    int i;
    for (i = 0; i < cellCount; i++)
    {
        clusters.begin()[i].sum = cS3DVector3_004F6E60(0.0f, 0.0f, 0.0f);
        clusters.begin()[i].count = 0;
    }
    for (std::list<cS3DVector3_004F6E60 *>::iterator it = group->positions.begin(), last = group->positions.end(); it != last; ++it)
    {
        const cS3DVector3_004F6E60 *position = *it;
        float x = position->x;
        float z = position->z;
        if (clipToBounds)
        {
            if (!(x >= bounds->minX && z >= bounds->minZ && x <= bounds->maxX && z <= bounds->maxZ))
            {
                continue;
            }
        }
        int index = (int)((z - bounds->minZ) / cellSizeZ) * side + (int)((x - bounds->minX) / cellSizeX);
        if (index < cellCount)
        {
            clusters[index].sum += *position;
            clusters[index].count++;
        }
    }
    *count = 0;
    for (i = 0; i < cellCount; i++)
    {
        if (clusters.begin()[i].count != 0)
        {
            positions[i] = clusters.begin()[i].sum * (1.0f / clusters.begin()[i].count);
            ++*count;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
