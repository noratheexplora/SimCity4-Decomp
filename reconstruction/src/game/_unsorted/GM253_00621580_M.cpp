struct G253S_00621580 { char f0; char p1[3]; int f4; int f8; };
#pragma code_seg(".text$00621580")
G253S_00621580* __cdecl G253F_00621580(G253S_00621580* f, G253S_00621580* l, G253S_00621580* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->f0 = f->f0; d->f4 = f->f4; d->f8 = f->f8; }
    }
    return d;
}
#pragma code_seg()
