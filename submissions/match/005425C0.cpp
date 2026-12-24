#include <hash_map>
#include <vector>
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
};
struct cPath   // the class name is not known
{
	std::vector<cS3DVector3> points;
	int field_0x0c;
	unsigned char field_0x10;
	cPath() : field_0x0c(0), field_0x10(0) {}
};
class cSC4PathInfo
{
public:
	typedef std::hash_map<unsigned long, cPath> tPathMap;
	cPath *CreatePath(unsigned long key);   // 0x540960
	int CopyPaths(unsigned char entry, int edge, int newEdge, bool reverse);

	char pad_0x00[0x1c];
	tPathMap paths;   // +0x1c
};
#pragma code_seg(".text$005425C0")
// Copies the paths of an edge to another edge, turned around if reverse is set; returns the number of copies.
int cSC4PathInfo::CopyPaths(unsigned char entry, int edge, int newEdge, bool reverse)
{
	int count = 0;
	tPathMap::iterator it, existing;
	for (it = paths.begin(); it != paths.end(); ++it)
	{
		unsigned long key = (*it).first;
		unsigned long type = key >> 28;
		unsigned char pathEntry = key >> 16;
		unsigned char from = key >> 8;
		unsigned char to = key;
		if (edge != 0 && edge != ((key >> 24) & 0xf))
			continue;
		if (entry != 0xff && entry != pathEntry)
			continue;
		if (reverse)
		{
			unsigned char previous = from;
			from = to;
			to = previous;
		}
		unsigned long newKey = (((((type << 4) | newEdge) << 8 | pathEntry) << 8 | from) << 8) | to;
		existing = paths.find(newKey);
		if (existing != paths.end())
			continue;
		cPath *copy = CreatePath(newKey);
		if (!copy)
			continue;
		const cPath &path = (*it).second;
		copy->points.reserve(path.points.size());
		if (reverse)
		{
			for (std::vector<cS3DVector3>::const_reverse_iterator point = path.points.rbegin(); point != path.points.rend(); ++point)
				copy->points.push_back(*point);
		}
		else
		{
			for (std::vector<cS3DVector3>::const_iterator point = path.points.begin(); point != path.points.end(); ++point)
				copy->points.push_back(*point);
		}
		copy->field_0x0c = path.field_0x0c;
		copy->field_0x10 = path.field_0x10;
		count++;
	}
	return count;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
