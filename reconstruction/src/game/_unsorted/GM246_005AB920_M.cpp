struct T005AB920_005AB920 { char b[108]; void Cp_00589AF0(T005AB920_005AB920* s); };
#pragma code_seg(".text$005AB920")
T005AB920_005AB920* Fn_005AB920(T005AB920_005AB920* first, T005AB920_005AB920* last, T005AB920_005AB920* dest)
{
    for (int n = last - first; n > 0; --n) { dest->Cp_00589AF0(first); ++first; ++dest; }
    return dest;
}
#pragma code_seg()
