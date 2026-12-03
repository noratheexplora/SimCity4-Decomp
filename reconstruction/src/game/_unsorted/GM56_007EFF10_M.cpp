inline void *operator new(unsigned, void *p) { return p; }
struct G56E_007EFF10 { char d[0x28]; G56E_007EFF10(const G56E_007EFF10 &o); };
#pragma code_seg(".text$007EFF10")
G56E_007EFF10 *__cdecl G56F_007EFF10(G56E_007EFF10 *first, G56E_007EFF10 *last, G56E_007EFF10 *dest)
{
    G56E_007EFF10 *p = dest;
    for (; first != last; ++first, ++p)
        new (p) G56E_007EFF10(*first);
    return p;
}
#pragma code_seg()
