// flags: o1
// The free-hole set of cGZDBSegmentPackedFile: a std::set of (start, size)
// holes ordered by size. Only its out-of-line insert is a function of its own
// (the tree helpers come with the instantiation).
#define private public
#include <set>
#undef private
#include <utility>
typedef unsigned int uint32_t;

struct HoleRecord
{
	HoleRecord(uint32_t start, uint32_t size) : start(start), size(size) {}
	uint32_t start;
	uint32_t size;
};

inline bool operator<(const HoleRecord &a, const HoleRecord &b)
{
	return a.size < b.size;
}

class tHoleSet : public std::set<HoleRecord>
{
public:
	std::pair<iterator, bool> InsertNotInline(const HoleRecord &hole);
};

#pragma code_seg(".text$0096F594")
std::pair<tHoleSet::iterator, bool> tHoleSet::InsertNotInline(const HoleRecord &hole)
{
	std::pair<_Rep_type::iterator, bool> p = _M_t.insert_unique(hole);
	return std::pair<iterator, bool>(p.first, p.second);
}

#pragma code_seg()
