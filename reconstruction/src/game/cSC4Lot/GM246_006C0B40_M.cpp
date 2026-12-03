struct T006C0B40_006C0B40 { char b[12]; void Cp_004E3F80(T006C0B40_006C0B40* s); };
#pragma code_seg(".text$006C0B40")
T006C0B40_006C0B40* Fn_006C0B40(T006C0B40_006C0B40* first, T006C0B40_006C0B40* last, T006C0B40_006C0B40* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_004E3F80(last); }
    return dest;
}
#pragma code_seg()
