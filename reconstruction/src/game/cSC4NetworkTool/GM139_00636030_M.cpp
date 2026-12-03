struct G139S_00636030 { void F660010(int a, int b, int c, int d); };
struct G139V_00636030 { char pad[0x124]; G139S_00636030 s; void F00636030(int a, int b, int c, int d); };
#pragma code_seg(".text$00636030")
void G139V_00636030::F00636030(int a, int b, int c, int d)
{
    if (a >= 0 && b >= 0 && c >= 0 && a != b && b != c && c != a)
        s.F660010(a, b, c, d);
}
#pragma code_seg()
