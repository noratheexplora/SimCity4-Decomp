struct G253S_0064F5D0 { int f0; int f4; int f8; char f12; char p13[3]; };
#pragma code_seg(".text$0064F5D0")
G253S_0064F5D0* __cdecl G253F_0064F5D0(G253S_0064F5D0* f, G253S_0064F5D0* l, G253S_0064F5D0* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->f0 = f->f0; d->f4 = f->f4; d->f8 = f->f8; d->f12 = f->f12; }
    }
    return d;
}
#pragma code_seg()
