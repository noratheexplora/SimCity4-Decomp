struct T005DB070_005DB070 { char b[20]; void Cp_005DAEF0(T005DB070_005DB070* s); };
#pragma code_seg(".text$005DB070")
T005DB070_005DB070* Fn_005DB070(T005DB070_005DB070* first, T005DB070_005DB070* last, T005DB070_005DB070* dest)
{
    for (int n = last - first; n > 0; --n) { dest->Cp_005DAEF0(first); ++first; ++dest; }
    return dest;
}
#pragma code_seg()
