struct T005F3BE0_005F3BE0 { char b[12]; void Cp_005F3940(T005F3BE0_005F3BE0* s); };
#pragma code_seg(".text$005F3BE0")
T005F3BE0_005F3BE0* Fn_005F3BE0(T005F3BE0_005F3BE0* first, T005F3BE0_005F3BE0* last, T005F3BE0_005F3BE0* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_005F3940(last); }
    return dest;
}
#pragma code_seg()
