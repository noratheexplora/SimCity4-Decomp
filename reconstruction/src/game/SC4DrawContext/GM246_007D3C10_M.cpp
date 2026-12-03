struct T007D3C10_007D3C10 { char b[104]; void Cp_007D3B10(T007D3C10_007D3C10* s); };
#pragma code_seg(".text$007D3C10")
T007D3C10_007D3C10* Fn_007D3C10(T007D3C10_007D3C10* first, T007D3C10_007D3C10* last, T007D3C10_007D3C10* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_007D3B10(last); }
    return dest;
}
#pragma code_seg()
