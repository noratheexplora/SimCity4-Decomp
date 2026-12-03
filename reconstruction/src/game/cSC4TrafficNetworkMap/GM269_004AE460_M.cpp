struct G269E_004AE460 { int k, b, c, d; };
#pragma code_seg(".text$004AE460")
G269E_004AE460 *__cdecl F004AE460_269(G269E_004AE460 *first, G269E_004AE460 *last, const int *val)
{
    int n = (last - first) >> 2;
    for (; n > 0; --n) {
        if (first->k == *val) return first;
        ++first;
        if (first->k == *val) return first;
        ++first;
        if (first->k == *val) return first;
        ++first;
        if (first->k == *val) return first;
        ++first;
    }
    switch (last - first) {
    case 3:
        if (first->k == *val) return first;
        ++first;
    case 2:
        if (first->k == *val) return first;
        ++first;
    case 1:
        if (first->k == *val) return first;
        ++first;
    case 0:
    default:
        return last;
    }
}
#pragma code_seg()
