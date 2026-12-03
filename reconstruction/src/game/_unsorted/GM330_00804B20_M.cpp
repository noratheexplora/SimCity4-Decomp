struct E804B20_00804B20 { int a, b, c; E804B20_00804B20& operator=(const E804B20_00804B20&); };
#pragma code_seg(".text$00804B20")
E804B20_00804B20* __cdecl F804B20(E804B20_00804B20* first, E804B20_00804B20* last, E804B20_00804B20* result)
{
    int n = last - first;
    for (; n > 0; --n) {
        --last;
        --result;
        *result = *last;
    }
    return result;
}
#pragma code_seg()
