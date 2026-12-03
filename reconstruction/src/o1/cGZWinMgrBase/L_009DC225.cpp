// flags: o1
#include "gzcom.h"

class cIGZWin;

class cWinListW
{
public:
    uint32_t head;
    bool PushBack(cIGZWin *const &win);
};

class cGZWinMgrBase
{
public:
    uint8_t pad0[0x184];
    cWinListW list;
    uint8_t flag;

    bool AddWindowToValidList(cIGZWin *win);
};

#pragma code_seg(".text$009DC225")
bool cGZWinMgrBase::AddWindowToValidList(cIGZWin *win)
{
    if (win && flag)
    {
        list.PushBack(win);
        return true;
    }
    return false;
}
#pragma code_seg()
