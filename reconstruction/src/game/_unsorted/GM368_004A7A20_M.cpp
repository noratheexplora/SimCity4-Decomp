struct G4A_004A7A20 { int a, b, c, d; };
void __cdecl Fn_004a7700(G4A_004A7A20 *p, G4A_004A7A20 v, int x);
#pragma code_seg(".text$004A7A20")
void __cdecl F004A7A20(G4A_004A7A20 *first, G4A_004A7A20 *last, int u, int x)
{
    for (; first != last; first++)
        Fn_004a7700(first, *first, x);
}
#pragma code_seg()

