// 00826950: release the held object, Init the new one on this, then assign the smart pointer
#include "cRZAutoRefCount.h"
struct C_826950_00826950;
struct I_826950_00826950 { virtual void f0_00826950(); virtual void AddRef(); virtual void Release(); virtual bool Init(C_826950_00826950 *owner); };
struct C_826950_00826950 {
    char pad[0x48];
    cRZAutoRefCount<I_826950_00826950> m48;
    bool Set(I_826950_00826950 *s);
};
#pragma code_seg(".text$00826950")
bool C_826950_00826950::Set(I_826950_00826950 *s)
{
    m48.AsPPVoid();
    if (s->Init(this))
    {
        m48 = s;
        return true;
    }
    return false;
}
#pragma code_seg()
