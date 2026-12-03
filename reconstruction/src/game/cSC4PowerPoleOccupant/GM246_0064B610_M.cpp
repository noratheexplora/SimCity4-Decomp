struct T0064B610_0064B610 { char b[12]; void Cp_0050C540(T0064B610_0064B610* s); };
#pragma code_seg(".text$0064B610")
T0064B610_0064B610* Fn_0064B610(T0064B610_0064B610* first, T0064B610_0064B610* last, T0064B610_0064B610* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_0050C540(last); }
    return dest;
}
#pragma code_seg()
