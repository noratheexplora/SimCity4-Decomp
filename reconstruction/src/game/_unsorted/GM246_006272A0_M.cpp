struct T006272A0_006272A0 { char b[80]; void Cp_00626750(T006272A0_006272A0* s); };
#pragma code_seg(".text$006272A0")
T006272A0_006272A0* Fn_006272A0(T006272A0_006272A0* first, T006272A0_006272A0* last, T006272A0_006272A0* dest)
{
    for (int n = last - first; n > 0; --n) { dest->Cp_00626750(first); ++first; ++dest; }
    return dest;
}
#pragma code_seg()
