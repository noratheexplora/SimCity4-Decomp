//@@block 00471620
#include <vector>
struct T { char a; char b; int c[13];
  __forceinline T(const T& o) {
    c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; c[3] = o.c[3]; c[4] = o.c[4]; c[5] = o.c[5]; c[6] = o.c[6];
    c[7] = o.c[7]; c[8] = o.c[8]; c[9] = o.c[9]; c[10] = o.c[10]; c[11] = o.c[11]; c[12] = o.c[12];
    b = o.b; a = 0;
  }
  T() {}
  T& operator=(const T& o) {
    ++a;
    c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; c[3] = o.c[3]; c[4] = o.c[4]; c[5] = o.c[5]; c[6] = o.c[6];
    c[7] = o.c[7]; c[8] = o.c[8]; c[9] = o.c[9]; c[10] = o.c[10]; c[11] = o.c[11]; c[12] = o.c[12];
    b = o.b;
    return *this;
  } };
namespace _STL { template<> T* uninitialized_fill_n<T*, unsigned int, T>(T* f, unsigned int n, const T& x); }
template class std::vector<T>;
// @place 00471620 ?_M_fill_insert@?$vector@UT@@V?$allocator@UT@@@_STL@@@_STL@@QAEXPAUT@@IABU3@@Z


