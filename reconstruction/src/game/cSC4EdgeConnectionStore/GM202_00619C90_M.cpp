struct G202St_00619C90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void R14(void *p);
    virtual void s6();
    virtual void R1C(short *p);
    virtual void s8();
    virtual void R24(void *p);
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual bool R48();
};
void __cdecl G202D_005E5620(void *p);
void *__cdecl G202N_005E55E0(unsigned);
struct G202E_00619C90 {
    unsigned char n;
    char pad[3];
    int a, b;
    char *arr;
    bool Read(G202St_00619C90 *s);
};
#pragma code_seg(".text$00619C90")
bool G202E_00619C90::Read(G202St_00619C90 *s)
{
    short ver;
    s->R1C(&ver);
    if (ver != 2) return false;
    if (arr) {
        G202D_005E5620(arr);
        arr = 0;
    }
    s->R14(this);
    s->R14(&a);
    s->R24(&b);
    if (n != 0) {
        arr = (char *)G202N_005E55E0(n << 3);
        unsigned char i = 0;
        while (i < n) {
            s->R14(arr + i * 8);
            s->R24(arr + i * 8 + 4);
            i++;
        }
    }
    return !s->R48();
}
#pragma code_seg()
