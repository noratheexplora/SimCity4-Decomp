void __cdecl FUN_0090cf63_00804BC0(void *p);
void __cdecl FUN_005e5620_00804BC0(void *p);
inline void Del(void *const &q) { if (q) FUN_0090cf63_00804BC0(q); }
struct Sb_00804BC0 { int vt; void *p; ~Sb_00804BC0() { vt = 0xa80810; Del(p); } };
struct E44_00804BC0 {
    int a; Sb_00804BC0 s1; char pad[0xc]; Sb_00804BC0 s2; char tail[0xc];
    E44_00804BC0 *Del(unsigned char fl);
};
#pragma code_seg(".text$00804BC0")
E44_00804BC0 *E44_00804BC0::Del(unsigned char fl)
{
    if (fl & 2)
    {
        int *b = (int *)this - 1;
        int n = *b;
        E44_00804BC0 *e = this + n;
        while (--n >= 0)
            (--e)->~E44_00804BC0();
        if (fl & 1)
            FUN_005e5620_00804BC0(b);
        return (E44_00804BC0 *)b;
    }
    this->~E44_00804BC0();
    if (fl & 1)
        FUN_005e5620_00804BC0(this);
    return this;
}
#pragma code_seg()
