#pragma code_seg(".text$00466660")
float *__cdecl G88F_00466660(float *first, float *last)
{
    if (first == last) return first;
    float *r = first;
    while (++first != last)
        if (*r < *first) r = first;
    return r;
}
#pragma code_seg()
