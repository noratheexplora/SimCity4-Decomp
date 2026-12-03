struct G190_S_0063BFF0 { int a, b; };
#pragma code_seg(".text$0063BFF0")
G190_S_0063BFF0* __cdecl G190_F_0063BFF0(G190_S_0063BFF0* f, G190_S_0063BFF0* l, G190_S_0063BFF0* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->a = f->a; d->b = f->b; }
    }
    return d;
}
#pragma code_seg()
