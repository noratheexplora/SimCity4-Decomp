// flags:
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

typedef std::hash_map<unsigned long, cSC4Path> PathMap;

class cSC4PathInfo
{
public:
    void AddReversedPaths();
    cSC4Path *AddPath(unsigned long key);  // 0x00540960

    void *vtbl;
    char pad_0x04[0x18];
    PathMap paths;          // +0x1c
};

#pragma code_seg(".text$005423D0")

void cSC4PathInfo::AddReversedPaths()
{
    PathMap::iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned long key = (*it).first;
        int type = (key >> 24) & 0xf;
        unsigned char hi = (unsigned char)(key >> 16);
        unsigned char mid = (unsigned char)(key >> 8);
        if ((key & 0xf0000000) == 0 && type == 2)
        {
            unsigned char lo = (unsigned char)key;
            unsigned long newKey = ((type << 8 | hi) << 8 | lo) << 8 | mid;
            PathMap::iterator found;
            found = paths.find(newKey);
            while (found != paths.end() && hi < 0x1a)
            {
                hi++;
                newKey = ((type << 8 | hi) << 8 | lo) << 8 | mid;
                found = paths.find(newKey);
            }
            if (found == paths.end())
            {
                cSC4Path *path = AddPath(newKey);
                if (path)
                {
                    cSC4Path &src = (*it).second;
                    path->points.reserve(src.points.size());
                    for (std::vector<cS3DVector3>::reverse_iterator r = src.points.rbegin(); r != src.points.rend(); ++r)
                        path->points.push_back(*r);
                    path->length = src.length;
                    path->flag = src.flag;
                }
            }
        }
    }
}


#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
