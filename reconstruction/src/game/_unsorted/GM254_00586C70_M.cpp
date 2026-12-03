struct O_00586C70 { virtual void v0(); virtual void v1(); virtual void AddRef(); };
struct E_00586C70 { O_00586C70 *p; void Cc(const E_00586C70 *s) { p = s->p; if (p) p->AddRef(); } };
#pragma code_seg(".text$00586C70")
E_00586C70 *Copy_00586C70(E_00586C70 *first, E_00586C70 *last, E_00586C70 *dest0) {
    E_00586C70 *dest = dest0;
    while (first != last) {
        if (dest) dest->Cc(first);
        first++; dest++;
    }
    return dest;
}
#pragma code_seg()
