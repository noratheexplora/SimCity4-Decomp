#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_00565430 : public std::string {
  virtual ~cRZString_00565430() {}
  unsigned refCount;
  cRZString_00565430(const cRZString_00565430 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_00565430(): refCount(0) {}
  bool operator<(const cRZString_00565430&o) const { return compare(o)<0; }
};

struct TrackInfo_00565430 { int a[64]; };
template class std::map<unsigned char,TrackInfo_00565430>;
// @place 00565430 ?find@?$_Rb_tree@EU?$pair@$$CBEUTrackInfo_00565430@@@_STL@@U?$_Select1st@U?$pair@$$CBEUTrackInfo_00565430@@@_STL@@@2@U?$less@E@2@V?$allocator@U?$pair@$$CBEUTrackInfo_00565430@@@_STL@@@2@@_STL@@QAE?AU?$_Rb_tree_iterator@U?$pair@$$CBEUTrackInfo_00565430@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBEUTrackInfo_00565430@@@_STL@@@2@@2@ABE@Z
