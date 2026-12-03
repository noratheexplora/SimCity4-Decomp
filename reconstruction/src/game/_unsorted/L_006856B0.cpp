#include "gzcom.h"

struct cGZWin_006856B0
{
    static bool WinMgrCall30(); // 0x0099BE1E
};

struct cRW_006856B0
{
    bool ReleaseMouse(uint32_t, uint32_t, uint32_t);
};

#pragma code_seg(".text$006856B0")
bool cRW_006856B0::ReleaseMouse(uint32_t, uint32_t, uint32_t)
{
    cGZWin_006856B0::WinMgrCall30();
    return true;
}
#pragma code_seg()
