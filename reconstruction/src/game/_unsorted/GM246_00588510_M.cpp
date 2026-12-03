struct T00588510_00588510 { char b[100]; void Cp_005833F0(T00588510_00588510* s); };
#pragma code_seg(".text$00588510")
T00588510_00588510* Fn_00588510(T00588510_00588510* first, T00588510_00588510* last, T00588510_00588510* dest)
{
    for (int n = last - first; n > 0; --n) { dest->Cp_005833F0(first); ++first; ++dest; }
    return dest;
}
#pragma code_seg()
