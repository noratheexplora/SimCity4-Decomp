inline void *operator new(unsigned, void *p) { return p; }
struct G56E_006B49F0 { char d[0x10]; G56E_006B49F0(const G56E_006B49F0 &o); };
#pragma code_seg(".text$006B49F0")
G56E_006B49F0 *__cdecl G56F_006B49F0(G56E_006B49F0 *first, G56E_006B49F0 *last, G56E_006B49F0 *dest)
{
    G56E_006B49F0 *p = dest;
    for (; first != last; ++first, ++p)
        new (p) G56E_006B49F0(*first);
    return p;
}
#pragma code_seg()
