struct G253S_00624E60 { int f0; char f4; char f5; char p6[2]; int f8; int f12; };
#pragma code_seg(".text$00624E60")
G253S_00624E60* __cdecl G253F_00624E60(G253S_00624E60* f, G253S_00624E60* l, G253S_00624E60* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->f0 = f->f0; d->f4 = f->f4; d->f5 = f->f5; d->f8 = f->f8; d->f12 = f->f12; }
    }
    return d;
}
#pragma code_seg()
