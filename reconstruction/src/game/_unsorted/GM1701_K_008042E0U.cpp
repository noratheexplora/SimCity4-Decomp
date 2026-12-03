struct O_008042E0_008042E0 { char pad[12]; short rc; };
struct S_008042E0_008042E0 { O_008042E0_008042E0* p; };
struct O_00804340_008042E0 { short rc; };
struct S_00804340_008042E0 { O_00804340_008042E0* p; };
struct O_008043A0_008042E0 { char pad[2]; short rc; };
struct S_008043A0_008042E0 { O_008043A0_008042E0* p; };
#pragma code_seg(".text$008042E0")
S_008042E0_008042E0* __cdecl UCopy_008042E0_008042E0(S_008042E0_008042E0* f, S_008042E0_008042E0* l, S_008042E0_008042E0* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->p = f->p; if (d->p) d->p->rc++; }
    }
    return d;
}
#pragma code_seg(".text$00804310")
S_008042E0_008042E0* __cdecl UFill_00804310_008042E0(S_008042E0_008042E0* d, unsigned n, const S_008042E0_008042E0* x)
{
    S_008042E0_008042E0* cur = d;
    for (; n > 0; --n, ++cur) {
        if (cur) { cur->p = x->p; if (cur->p) cur->p->rc++; }
    }
    return cur;
}
#pragma code_seg(".text$00804340")
S_00804340_008042E0* __cdecl UCopy_00804340_008042E0(S_00804340_008042E0* f, S_00804340_008042E0* l, S_00804340_008042E0* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->p = f->p; if (d->p) d->p->rc++; }
    }
    return d;
}
#pragma code_seg(".text$00804370")
S_00804340_008042E0* __cdecl UFill_00804370_008042E0(S_00804340_008042E0* d, unsigned n, const S_00804340_008042E0* x)
{
    S_00804340_008042E0* cur = d;
    for (; n > 0; --n, ++cur) {
        if (cur) { cur->p = x->p; if (cur->p) cur->p->rc++; }
    }
    return cur;
}
#pragma code_seg(".text$008043A0")
S_008043A0_008042E0* __cdecl UCopy_008043A0_008042E0(S_008043A0_008042E0* f, S_008043A0_008042E0* l, S_008043A0_008042E0* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->p = f->p; if (d->p) d->p->rc++; }
    }
    return d;
}
#pragma code_seg(".text$008043D0")
S_008043A0_008042E0* __cdecl UFill_008043D0_008042E0(S_008043A0_008042E0* d, unsigned n, const S_008043A0_008042E0* x)
{
    S_008043A0_008042E0* cur = d;
    for (; n > 0; --n, ++cur) {
        if (cur) { cur->p = x->p; if (cur->p) cur->p->rc++; }
    }
    return cur;
}
#pragma code_seg()
