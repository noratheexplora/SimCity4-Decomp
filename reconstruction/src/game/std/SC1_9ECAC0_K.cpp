// std::copy of a 1-byte POD (memmove path), second instance 0x009ECAC0; same code as 0x006D6880 (src/GM268_006D6880_M.cpp)
#include <algorithm>
struct SX_sc1_009ECAC0 { char d[1]; };
template SX_sc1_009ECAC0 *std::copy<const SX_sc1_009ECAC0 *, SX_sc1_009ECAC0 *>(const SX_sc1_009ECAC0 *, const SX_sc1_009ECAC0 *, SX_sc1_009ECAC0 *);
// @place 009ECAC0 ??$__copy_aux@PBUSX_sc1_009ECAC0@@PAU1@@_STL@@YAPAUSX_sc1_009ECAC0@@PBU1@0PAU1@ABU__true_type@0@@Z
