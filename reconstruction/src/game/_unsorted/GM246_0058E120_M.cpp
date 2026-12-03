struct T0058E120_0058E120 { char b[68]; void Cp_0058DBA0(T0058E120_0058E120* s); };
#pragma code_seg(".text$0058E120")
T0058E120_0058E120* Fn_0058E120(T0058E120_0058E120* first, T0058E120_0058E120* last, T0058E120_0058E120* dest)
{
    for (int n = last - first; n > 0; --n) { dest->Cp_0058DBA0(first); ++first; ++dest; }
    return dest;
}
#pragma code_seg()
