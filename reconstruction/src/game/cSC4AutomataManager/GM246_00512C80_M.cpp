struct T00512C80_00512C80 { char b[108]; void Cp_005120E0(T00512C80_00512C80* s); };
#pragma code_seg(".text$00512C80")
T00512C80_00512C80* Fn_00512C80(T00512C80_00512C80* first, T00512C80_00512C80* last, T00512C80_00512C80* dest)
{
    for (int n = last - first; n > 0; --n) { dest->Cp_005120E0(first); ++first; ++dest; }
    return dest;
}
#pragma code_seg()
