struct G253S_004703B0 { int f0; int f4; int f8; char f12; char p13[3]; int f16; };
#pragma code_seg(".text$004703B0")
G253S_004703B0* __cdecl G253F_004703B0(G253S_004703B0* f, G253S_004703B0* l, G253S_004703B0* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->f0 = f->f0; d->f4 = f->f4; d->f8 = f->f8; d->f12 = f->f12; d->f16 = f->f16; }
    }
    return d;
}
#pragma code_seg()
