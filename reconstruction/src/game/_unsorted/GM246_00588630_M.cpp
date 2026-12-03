struct T00588630_00588630 { char b[100]; void Cp_005833F0(T00588630_00588630* s); };
#pragma code_seg(".text$00588630")
T00588630_00588630* Fn_00588630(T00588630_00588630* first, T00588630_00588630* last, T00588630_00588630* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_005833F0(last); }
    return dest;
}
#pragma code_seg()
