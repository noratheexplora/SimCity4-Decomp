// flags: o1
// std::deque<GeneralMessageTargetInfo> of cGZMessageServer2 (8 bytes) and cGZMessageServer (20 bytes).
#include <deque>
#include "gzcom.h"

struct GMTI2F78 { uint32_t a, b; };
struct GMTIF78 { uint32_t a, b, c, d, e; };
typedef std::deque<GMTI2F78> DQ2;
typedef std::deque<GMTIF78> DQ1;

template class std::deque<GMTIF78>;
// @place 0092EE99 ?_M_create_nodes@?$_Deque_base@UGMTIF78@@V?$allocator@UGMTIF78@@@_STL@@@_STL@@IAEXPAPAUGMTIF78@@0@Z
// @place 0092F17F ?_M_pop_back_aux@?$deque@UGMTIF78@@V?$allocator@UGMTIF78@@@_STL@@@_STL@@IAEXXZ
