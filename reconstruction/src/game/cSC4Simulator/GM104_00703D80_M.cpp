struct G104A_00703D80 { char pad[0x30]; int a, b, c; bool Any(); };
#pragma code_seg(".text$00703D80")
bool G104A_00703D80::Any()
{
    return a > 0 || b > 0 || c > 0;
}
#pragma code_seg()
