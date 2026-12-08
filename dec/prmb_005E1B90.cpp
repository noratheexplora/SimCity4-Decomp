struct S6 { int a, b, c, d, e, f; };
void __stdcall F5e1b30(int a, S6 *s);
#pragma code_seg(".text$005E1B90")
void __stdcall F5e1b90(int a)
{
    S6 s;
    s.a = 0;
    s.b = 0;
    s.c = 0;
    S6 * c_187 = *(S6 * volatile*)&s;
    S6 * a_159 = &s;
    s.d = 0;
    s.e = 0;
    s.f = 0;
    F5e1b30(a, a_159);
}
#pragma code_seg()
