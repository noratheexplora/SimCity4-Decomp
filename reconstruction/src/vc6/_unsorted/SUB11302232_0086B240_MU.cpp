// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#include <string.h>
struct HandleEntry_0086B240 { void *data; int extra; };
extern char g_initialized_0086B240;
extern HandleEntry_0086B240 *g_handles_0086B240;
int GetHandleSize_0086B240(int idx);
#pragma code_seg(".text$0086B240")
int CopyHandleData_0086B240(void *dst, int idx)
{
    int rc = 0;
    if (!g_initialized_0086B240)
        return -10;
    int n = GetHandleSize_0086B240(idx);
    if (n < 0)
        rc = n;
    else {
        memmove(dst, g_handles_0086B240[idx].data, n);
        g_handles_0086B240[idx].data = dst;
    }
    return rc;
}
#pragma code_seg()
// submitted: wave6-d; model claude-opus-5-5
