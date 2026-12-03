struct T00521620_00521620 { char b[124]; void Cp_00521470(T00521620_00521620* s); };
#pragma code_seg(".text$00521620")
T00521620_00521620* Fn_00521620(T00521620_00521620* first, T00521620_00521620* last, T00521620_00521620* dest)
{
    for (int n = last - first; n > 0; --n) { --last; --dest; dest->Cp_00521470(last); }
    return dest;
}
#pragma code_seg()
