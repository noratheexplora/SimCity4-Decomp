struct T004473A0_004473A0 { char b[12]; void Cp_004470A0(T004473A0_004473A0* s); };
#pragma code_seg(".text$004473A0")
T004473A0_004473A0* Fn_004473A0(T004473A0_004473A0* first, T004473A0_004473A0* last, T004473A0_004473A0* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_004470A0(last); }
    return dest;
}
#pragma code_seg()
