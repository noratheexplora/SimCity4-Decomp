import sys,sys
sys.path.insert(0,'work')
import gmgen270 as g
g.PRE='''#include <string>
struct cRZString : public std::string {
  virtual ~cRZString() {}
  unsigned refCount;
  cRZString(const cRZString &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString(): refCount(0) {}
  OPLT
};
'''
g.run(sys.argv[1],sys.argv[2],"",sys.argv[3].split(","))
