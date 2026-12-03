struct E_00522540 { char d[0x7c]; E_00522540(const E_00522540 &o); };
void __cdecl F5223c0(E_00522540 *first, E_00522540 *it, E_00522540 val, int cmp);
#pragma code_seg(".text$00522540")
void __cdecl F522540(E_00522540 *first, E_00522540 *last, int cmp)
{
    if (first != last) {
        for (E_00522540 *it = first + 1; it != last; ++it)
            F5223c0(first, it, *it, cmp);
    }
}
#pragma code_seg()
