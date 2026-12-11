#include <hash_map>
#include <vector>
struct V_6D90F0 { int a[6]; int n; std::vector<int> v; int b[3]; V_6D90F0() : n(0) {} };
typedef std::hash_map<unsigned long, V_6D90F0> H_6D90F0;
template V_6D90F0 &H_6D90F0::operator[](const unsigned long &);
// @place 006D90F0 ??A?$hash_map@KUV_6D90F0@@U?$hash@K@_STL@@U?$equal_to@K@3@V?$allocator@U?$pair@$$CBKUV_6D90F0@@@_STL@@@3@@_STL@@QAEAAUV_6D90F0@@ABK@Z
// submitted: c3-a; model opus
