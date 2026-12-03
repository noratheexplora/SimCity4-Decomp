struct G127_P_005FE940 { unsigned key; unsigned val; };
#pragma code_seg(".text$005FE940")
G127_P_005FE940 *__cdecl G127_LB_005FE940(G127_P_005FE940 *first, G127_P_005FE940 *last, const unsigned *key)
{
    int len = last - first;
    while (len > 0) {
        int half = len >> 1;
        G127_P_005FE940 *mid = first + half;
        if (mid->key < *key) {
            first = mid + 1;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    return first;
}
#pragma code_seg()
