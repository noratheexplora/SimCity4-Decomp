struct T0072C890_0072C890 { char b[12]; void Cp_0072BD50(T0072C890_0072C890* s); };
#pragma code_seg(".text$0072C890")
T0072C890_0072C890* Fn_0072C890(T0072C890_0072C890* first, T0072C890_0072C890* last, T0072C890_0072C890* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_0072BD50(last); }
    return dest;
}
#pragma code_seg()
