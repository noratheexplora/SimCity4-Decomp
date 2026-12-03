struct G125L_004E50A0 {
    virtual void a0(); virtual void a1();
    virtual void Release();
    void Stop();
};
struct G125A_004E50A0 {
    char pad[0x28];
    G125L_004E50A0 *a;
    G125L_004E50A0 *b;
    G125L_004E50A0 *c;
    void F();
};
#pragma code_seg(".text$004E50A0")
void G125A_004E50A0::F()
{
    if (c) {
        c->Stop();
        if (c) {
            G125L_004E50A0 *t = c;
            c = 0;
            t->Release();
        }
    }
    if (b && b != a) {
        b->Stop();
        if (b) {
            G125L_004E50A0 *t = b;
            b = 0;
            t->Release();
        }
    }
    if (a) {
        a->Stop();
        if (a) {
            G125L_004E50A0 *t = a;
            a = 0;
            t->Release();
        }
    }
}
#pragma code_seg()
