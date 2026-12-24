// flags: /O2 /G6
#include <hash_map>
#include <vector>

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
};

// The game's vector resizes through a constant reference (0x004FC6B0).
template <class T>
class tResizableVector : public std::vector<T>
{
public:
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
};

struct cSC4Path
{
	tResizableVector<cS3DVector3> points;
	int length;
	bool flag;
};

typedef std::hash_map<unsigned long, cSC4Path> tPathMap;

class cSC4PathInfo
{
public:
	bool AddPathPoint(const cS3DVector3 &point, unsigned long key);

	void *vtbl;
	char pad_0x04[0x18];
	tPathMap paths;          // +0x1c
	unsigned char flags;     // +0x30
	bool usedKinds[16];      // +0x31
};

#pragma code_seg(".text$00540A00")
bool cSC4PathInfo::AddPathPoint(const cS3DVector3 &point, unsigned long key)
{
	cSC4Path newPath;
	std::pair<tPathMap::iterator, bool> result;
	result = paths.insert(tPathMap::value_type(key, newPath));
	if (result.second)
	{
		tPathMap::iterator it = result.first;
		cSC4Path &path = it->second;
		path.length = 0;
		path.flag = false;
		path.points.resize(1, point);
		usedKinds[(key >> 24) & 0xf] = true;
		flags |= 2;
	}
	return result.second;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
