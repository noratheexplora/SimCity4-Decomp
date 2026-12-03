#pragma code_seg(".text$004696C0")
int *__cdecl F004696C0(int *first, int *last, const int *val)
{
    int n = (last - first) >> 2;
    for (; n > 0; --n) {
        if (*first == *val) return first;
        ++first;
        if (*first == *val) return first;
        ++first;
        if (*first == *val) return first;
        ++first;
        if (*first == *val) return first;
        ++first;
    }
    switch (last - first) {
    case 3:
        if (*first == *val) return first;
        ++first;
    case 2:
        if (*first == *val) return first;
        ++first;
    case 1:
        if (*first == *val) return first;
        ++first;
    case 0:
    default:
        return last;
    }
}
#pragma code_seg()
