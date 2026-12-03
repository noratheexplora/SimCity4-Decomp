struct G123_E_007AE9B0 {
    char d[0x80];
    G123_E_007AE9B0 &Assign_007ADFA0(const G123_E_007AE9B0 *s);
};
#pragma code_seg(".text$007AE9B0")
G123_E_007AE9B0 *__cdecl G123_Copy_007AE9B0(G123_E_007AE9B0 *first, G123_E_007AE9B0 *last, G123_E_007AE9B0 *dst)
{
    for (int n = last - first; n > 0; --n) {
        dst->Assign_007ADFA0(first);
        ++first;
        ++dst;
    }
    return dst;
}
#pragma code_seg()
