struct G253S_00621110 { int f0; char f4; char f5; char p6[2]; };
#pragma code_seg(".text$00621110")
G253S_00621110* __cdecl G253F_00621110(G253S_00621110* f, G253S_00621110* l, G253S_00621110* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->f4 = f->f4; d->f0 = f->f0; d->f5 = f->f5; }
    }
    return d;
}
#pragma code_seg()
