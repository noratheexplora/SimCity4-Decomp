#include <deque>
#include "gzcom.h"
template <class T> struct GmRef_004732E0
{
    T *p;
    GmRef_004732E0() : p(0) {}
    ~GmRef_004732E0() { if (p) p->Release(); }
};
class cGZMessageServer2
{
public:
    struct GeneralMessageTargetInfo
    {
        GmRef_004732E0<cIGZUnknown> msg;
        GmRef_004732E0<cIGZUnknown> target;
    };
};
// @place 004732E0 ?pop_front@?$deque@UGeneralMessageTargetInfo@cGZMessageServer2@@V?$allocator@UGeneralMessageTargetInfo@cGZMessageServer2@@@_STL@@@_STL@@QAEXXZ
template void std::deque<cGZMessageServer2::GeneralMessageTargetInfo>::pop_front();
