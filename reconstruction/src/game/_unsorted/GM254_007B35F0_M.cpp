struct O_007B35F0 { virtual void v0(); virtual void AddRef(); };
struct E_007B35F0 { O_007B35F0 *p; char a; void Cc(const E_007B35F0 *s) { p = s->p; if (p) p->AddRef(); a = s->a; } };
#pragma code_seg(".text$007B35F0")
E_007B35F0 *Copy_007B35F0(E_007B35F0 *first, E_007B35F0 *last, E_007B35F0 *dest0) {
    E_007B35F0 *dest = dest0;
    while (first != last) {
        if (dest) dest->Cc(first);
        first++; dest++;
    }
    return dest;
}
#pragma code_seg()
