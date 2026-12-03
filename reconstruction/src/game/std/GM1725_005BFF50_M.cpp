// 005BFF50: STLport __copy_n<T*,int,T*>(random_access) out-of-line; T a 4-byte struct.
// The __copy<T*,T*,int> it calls is the out-of-line copy at 0x48C980 (declared, binds by address).
#include <algorithm>
struct G1725El_5BFF50 { int v; };
namespace _STL {
template <> G1725El_5BFF50 *__copy<G1725El_5BFF50 *, G1725El_5BFF50 *, int>(G1725El_5BFF50 *, G1725El_5BFF50 *, G1725El_5BFF50 *, const random_access_iterator_tag &, int *);   // 0x48C980
}
// @place 005BFF50 ??$__copy_n@PAUG1725El_5BFF50@@HPAU1@@_STL@@YA?AU?$pair@PAUG1725El_5BFF50@@PAU1@@0@PAUG1725El_5BFF50@@H0ABUrandom_access_iterator_tag@0@@Z
template _STL::pair<G1725El_5BFF50*, G1725El_5BFF50*> _STL::__copy_n<G1725El_5BFF50*, int, G1725El_5BFF50*>(G1725El_5BFF50*, int, G1725El_5BFF50*, const _STL::random_access_iterator_tag &);
