struct T005DB0C0_005DB0C0 { char b[20]; void Cp_005DAEF0(T005DB0C0_005DB0C0* s); };
#pragma code_seg(".text$005DB0C0")
T005DB0C0_005DB0C0* Fn_005DB0C0(T005DB0C0_005DB0C0* first, T005DB0C0_005DB0C0* last, T005DB0C0_005DB0C0* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_005DAEF0(last); }
    return dest;
}
#pragma code_seg()
