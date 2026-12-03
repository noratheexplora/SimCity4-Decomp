struct G66G_0_006812C0 { char b[0x2c]; void Cp(const G66G_0_006812C0* s); };
#pragma code_seg(".text$006812C0")
G66G_0_006812C0* __cdecl gm66_006812C0(G66G_0_006812C0* f, G66G_0_006812C0* l, G66G_0_006812C0* d) {
    G66G_0_006812C0* r = d;
    while (f != l) { if (r) r->Cp(f); ++f; ++r; }
    return r;
}
#pragma code_seg()
