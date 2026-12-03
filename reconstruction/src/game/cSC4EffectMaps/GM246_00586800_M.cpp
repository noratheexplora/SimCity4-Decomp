struct T00586800_00586800 { char b[12]; void Cp_00464430(T00586800_00586800* s); };
#pragma code_seg(".text$00586800")
T00586800_00586800* Fn_00586800(T00586800_00586800* first, T00586800_00586800* last, T00586800_00586800* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_00464430(last); }
    return dest;
}
#pragma code_seg()
