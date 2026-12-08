struct E15_005A6480 { int a[15]; };
#pragma code_seg(".text$005A6480")
void __cdecl F_005A6480(E15_005A6480 *p, E15_005A6480 *e, E15_005A6480 *d)
{
    for (int n = e - p; n > 0; --n) {
        *d = *p;
        ++p; ++d;
    }
}
#pragma code_seg()

