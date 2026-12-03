struct T007D3BC0_007D3BC0 { char b[104]; void Cp_007D3B10(T007D3BC0_007D3BC0* s); };
#pragma code_seg(".text$007D3BC0")
T007D3BC0_007D3BC0* Fn_007D3BC0(T007D3BC0_007D3BC0* first, T007D3BC0_007D3BC0* last, T007D3BC0_007D3BC0* dest)
{
    for (int n = last - first; n > 0; --n) { dest->Cp_007D3B10(first); ++first; ++dest; }
    return dest;
}
#pragma code_seg()
