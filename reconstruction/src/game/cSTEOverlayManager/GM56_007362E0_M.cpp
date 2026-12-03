inline void *operator new(unsigned, void *p) { return p; }
struct G56E_007362E0 { char d[0xb4]; G56E_007362E0(const G56E_007362E0 &o); };
#pragma code_seg(".text$007362E0")
G56E_007362E0 *__cdecl G56F_007362E0(G56E_007362E0 *first, G56E_007362E0 *last, G56E_007362E0 *dest)
{
    G56E_007362E0 *p = dest;
    for (; first != last; ++first, ++p)
        new (p) G56E_007362E0(*first);
    return p;
}
#pragma code_seg()
