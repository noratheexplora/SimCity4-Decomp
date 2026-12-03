#include <list>
#include "gzcom.h"
struct G1778B_00657AF0_00657AF0 { bool FUN_00626d30_00657AF0(); };
struct G1778_00657AF0_00657AF0 : G1778B_00657AF0_00657AF0 {
    char pad[0x368];
    bool dirty;          // 0x368
    char p369[0x384 - 0x369];
    std::list<cIGZUnknown *> a;  // 0x384
    std::list<cIGZUnknown *> b;  // 0x388
    bool Shut();
};
#pragma code_seg(".text$00657AF0")
bool G1778_00657AF0_00657AF0::Shut()
{
    if (dirty) {
        dirty = false;
        if (!a.empty()) {
            for (std::list<cIGZUnknown *>::iterator it = a.begin(), e = a.end(); it != e; ++it)
                (*it)->Release();
        }
        a.clear();
        if (!b.empty()) {
            for (std::list<cIGZUnknown *>::iterator it = b.begin(), e = b.end(); it != e; ++it)
                (*it)->Release();
        }
        b.clear();
        return FUN_00626d30_00657AF0();
    }
    return true;
}
#pragma code_seg()
