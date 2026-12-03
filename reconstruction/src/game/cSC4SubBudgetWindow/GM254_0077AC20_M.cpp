struct O_0077AC20 { virtual void v0(); virtual void AddRef(); };
struct E_0077AC20 { int a; O_0077AC20 *p; void Cc(const E_0077AC20 *s) { a = s->a; p = s->p; if (p) p->AddRef(); } };
#pragma code_seg(".text$0077AC20")
E_0077AC20 *Copy_0077AC20(E_0077AC20 *first, E_0077AC20 *last, E_0077AC20 *dest0) {
    E_0077AC20 *dest = dest0;
    while (first != last) {
        if (dest) dest->Cc(first);
        first++; dest++;
    }
    return dest;
}
#pragma code_seg()
