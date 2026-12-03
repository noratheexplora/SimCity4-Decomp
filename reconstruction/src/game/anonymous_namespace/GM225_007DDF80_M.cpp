struct G225S_007DDF80 {
    char* s; char* f; char* e;
    void Reserve_0040f1b0(unsigned n);
    static const unsigned& Mx(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
};
int __cdecl G225_isup_009ef5a9(int c);
int __cdecl G225_low_009f0543(int c);
#pragma code_seg(".text$007DDF80")
void __cdecl G225_007DDF80(G225S_007DDF80* in, G225S_007DDF80* out)
{
    if (out->s != out->f) { *out->s = 0; out->f = out->s; }
    for (unsigned i = 0; i < (unsigned)(in->f - in->s); i++) {
        if (G225_isup_009ef5a9(in->s[i])) {
            char c = (char)G225_low_009f0543(in->s[i]);
            if (out->f + 1 == out->e) {
                unsigned one = 1;
                unsigned n = out->f - out->s;
                out->Reserve_0040f1b0(G225S_007DDF80::Mx(n, one) + n);
            }
            out->f[1] = 0;
            *out->f = c;
            out->f++;
        }
    }
}
#pragma code_seg()
