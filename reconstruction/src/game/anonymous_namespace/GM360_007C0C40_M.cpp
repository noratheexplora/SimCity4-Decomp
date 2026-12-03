void __cdecl FUN_0090cf63(void *);
struct E7C0C40_007C0C40 {
    int *p, *q, *r;
    E7C0C40_007C0C40(const E7C0C40_007C0C40 &);
    E7C0C40_007C0C40 &operator=(const E7C0C40_007C0C40 &);
    ~E7C0C40_007C0C40() { if (p) FUN_0090cf63(p); }
};
#pragma code_seg(".text$007C0C40")
E7C0C40_007C0C40 *__cdecl F7C0C40(E7C0C40_007C0C40 *f, E7C0C40_007C0C40 *l, E7C0C40_007C0C40 *d)
{
    for (; f != l; ++f, ++d) {
        E7C0C40_007C0C40 t(*f);
        *f = *d;
        *d = t;
    }
    return d;
}
#pragma code_seg()

