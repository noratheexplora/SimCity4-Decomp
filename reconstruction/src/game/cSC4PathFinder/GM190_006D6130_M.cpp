struct G190_S_006D6130 { short a, b; };
#pragma code_seg(".text$006D6130")
G190_S_006D6130* __cdecl G190_F_006D6130(G190_S_006D6130* f, G190_S_006D6130* l, G190_S_006D6130* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->a = f->a; d->b = f->b; }
    }
    return d;
}
#pragma code_seg()
