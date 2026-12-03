struct G133I_004F1400 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Unreg(void *self, unsigned id) = 0; };
struct G133R_004F1400 { virtual void v0(); virtual void v1(); virtual void Rel() = 0; };
struct G133L_004F1400 {
    char pad[8]; bool up; char pad2[0x74 - 9];
    G133R_004F1400 *a; G133I_004F1400 *b;
    bool Shutdown();
};
#pragma code_seg(".text$004F1400")
bool G133L_004F1400::Shutdown()
{
    if (up) {
        b->Unreg(this, 0x26d31ec1);
        b->Unreg(this, 0x26d31ec2);
        b->Unreg(this, 0xc53d10aa);
        if (b) { G133I_004F1400 *t = b; b = 0; ((G133R_004F1400*)t)->Rel(); }
        if (a) { G133R_004F1400 *t = a; a = 0; t->Rel(); }
        up = false;
    }
    return true;
}
#pragma code_seg()
