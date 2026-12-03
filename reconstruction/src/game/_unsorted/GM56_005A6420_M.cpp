inline void *operator new(unsigned, void *p) { return p; }
struct G56E_005A6420 { char d[0x40]; G56E_005A6420(const G56E_005A6420 &o); };
#pragma code_seg(".text$005A6420")
G56E_005A6420 *__cdecl G56F_005A6420(G56E_005A6420 *first, G56E_005A6420 *last, G56E_005A6420 *dest)
{
    G56E_005A6420 *p = dest;
    for (; first != last; ++first, ++p)
        new (p) G56E_005A6420(*first);
    return p;
}
#pragma code_seg()
