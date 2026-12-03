struct T004B23B0_004B23B0 { char b[12]; void Cp_00727D70(T004B23B0_004B23B0* s); };
#pragma code_seg(".text$004B23B0")
T004B23B0_004B23B0* Fn_004B23B0(T004B23B0_004B23B0* first, T004B23B0_004B23B0* last, T004B23B0_004B23B0* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_00727D70(last); }
    return dest;
}
#pragma code_seg()
