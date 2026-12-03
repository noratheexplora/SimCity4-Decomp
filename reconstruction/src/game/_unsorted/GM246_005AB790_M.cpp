struct T005AB790_005AB790 { char b[108]; void Cp_00589AF0(T005AB790_005AB790* s); };
#pragma code_seg(".text$005AB790")
T005AB790_005AB790* Fn_005AB790(T005AB790_005AB790* first, T005AB790_005AB790* last, T005AB790_005AB790* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_00589AF0(last); }
    return dest;
}
#pragma code_seg()
