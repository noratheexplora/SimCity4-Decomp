// flags: /O2 /G6
#include <hash_map>
#include <vector>

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
};

struct cSC4Path
{
	std::vector<cS3DVector3> points;
	int length;
	bool flag;
};

typedef std::hash_map<unsigned long, cSC4Path> tPathMap;

class cSC4PathInfo
{
public:
	cSC4Path *AddPath(unsigned long key);

	void *vtbl;
	char pad_0x04[0x18];
	tPathMap paths;          // +0x1c
};

#pragma code_seg(".text$00540960")
cSC4Path *cSC4PathInfo::AddPath(unsigned long key)
{
	cSC4Path *path = 0;
	cSC4Path newPath;
	newPath.length = 0;
	newPath.flag = false;
	std::pair<tPathMap::iterator, bool> result;
	result = paths.insert(tPathMap::value_type(key, newPath));
	if (result.second)
	{
		tPathMap::iterator it = result.first;
		if (it != paths.end())
			path = &it->second;
	}
	return path;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
