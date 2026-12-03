struct G66R_0_007AED60 { char b[0x80]; void Cp(const G66R_0_007AED60* s); };
#pragma code_seg(".text$007AED60")
G66R_0_007AED60* __cdecl gm66_007AED60(G66R_0_007AED60* f, G66R_0_007AED60* l, G66R_0_007AED60* d) {
    G66R_0_007AED60* r = d;
    while (f != l) { if (r) r->Cp(f); ++f; ++r; }
    return r;
}
#pragma code_seg()
