struct G57_005BC2B0 { int pad[22]; int f58; bool Set005BC2B0(int id, int *p, int q); };
#pragma code_seg(".text$005BC2B0")
bool G57_005BC2B0::Set005BC2B0(int id, int *p, int q)
{
    if (id != 0xd) return false;
    f58 = *p;
    return true;
}
#pragma code_seg()
