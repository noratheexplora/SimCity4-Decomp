struct T00611CB0_00611CB0 { char b[12]; void Cp_00611B00(T00611CB0_00611CB0* s); };
#pragma code_seg(".text$00611CB0")
T00611CB0_00611CB0* Fn_00611CB0(T00611CB0_00611CB0* first, T00611CB0_00611CB0* last, T00611CB0_00611CB0* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_00611B00(last); }
    return dest;
}
#pragma code_seg()
