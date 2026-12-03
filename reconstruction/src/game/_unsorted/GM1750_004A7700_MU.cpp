struct T16_4A7700_004A7700 { unsigned a, b, c, d; };
typedef bool (__cdecl *Cmp_4A7700)(const T16_4A7700_004A7700 &, const T16_4A7700_004A7700 &);
#pragma code_seg(".text$004A7700")
void __cdecl FUN_004a7700_004A7700(T16_4A7700_004A7700 *last, T16_4A7700_004A7700 val, Cmp_4A7700 comp)
{
    T16_4A7700_004A7700 *next = last - 1;
    while (comp(val, *next)) {
        *last = *next;
        last = next;
        --next;
    }
    *last = val;
}
#pragma code_seg()
