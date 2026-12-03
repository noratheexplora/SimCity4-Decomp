#include <string.h>
#include <hash_map>
#pragma intrinsic(strcmp)
struct Hs_006762F0 { unsigned operator()(const char *s) const { unsigned h = 0; for (; *s; ++s) h = 5 * h + *s; return h; } };
struct Eq_006762F0 { bool operator()(const char *a, const char *b) const { return strcmp(a, b) == 0; } };
template class std::hash_map<const char *, int, Hs_006762F0, Eq_006762F0>;
// @place 006762F0 ?_M_find@?$hashtable@U?$pair@QBDH@_STL@@PBDUHs_006762F0@@U?$_Select1st@U?$pair@QBDH@_STL@@@2@UEq_006762F0@@V?$allocator@U?$pair@QBDH@_STL@@@2@@_STL@@ABEPAU?$_Hashtable_node@U?$pair@QBDH@_STL@@@2@ABQBD@Z
