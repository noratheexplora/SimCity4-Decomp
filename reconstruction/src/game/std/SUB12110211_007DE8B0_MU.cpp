#include <string>
struct E_007DE8B0_007DE8B0 { int a; std::string s1, s2; int x, y, z;
  __forceinline E_007DE8B0_007DE8B0 &operator=(const E_007DE8B0_007DE8B0 &o) { a = o.a; s1 = o.s1; s2 = o.s2; x = o.x; y = o.y; z = o.z; return *this; } };
#pragma code_seg(".text$007DE8B0")
E_007DE8B0_007DE8B0 *Copy_007DE8B0_007DE8B0(E_007DE8B0_007DE8B0 *first, E_007DE8B0_007DE8B0 *last, E_007DE8B0_007DE8B0 *result)
{
  for (int n = last - first; n > 0; --n) {
    *result = *first;
    ++first;
    ++result;
  }
  return result;
}
#pragma code_seg()
// submitted: c3-a; model opus
