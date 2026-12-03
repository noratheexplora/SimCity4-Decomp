struct G190_O_0050BA20 { char pad[0x2c]; short rc; };
struct G190_S_0050BA20 { G190_O_0050BA20* p; };
#pragma code_seg(".text$0050BA20")
G190_S_0050BA20* __cdecl G190_F_0050BA20(G190_S_0050BA20* f, G190_S_0050BA20* l, G190_S_0050BA20* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->p = f->p; if (d->p) d->p->rc++; }
    }
    return d;
}
#pragma code_seg()
