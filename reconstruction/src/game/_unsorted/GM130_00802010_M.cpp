struct G130O_00802010 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void Upd(void *p); };
void __cdecl G130F_007F8170(void *a, float *b);
struct G130S_00802010 {
    void F_00802010(float *out);
};
#pragma code_seg(".text$00802010")
void G130S_00802010::F_00802010(float *out)
{
    char *b = (char *)this;
    if (b[-6]) {
        G130O_00802010 *o = *(G130O_00802010 **)(b - 0x78);
        if (o) {
            o->Upd(b - 0x3c);
            b[-6] = 0;
        }
    }
    out[3] = *(float *)(b - 0x30);
    out[4] = *(float *)(b - 0x2c);
    out[5] = *(float *)(b - 0x28);
    out[0] = *(float *)(b - 0x3c);
    out[1] = *(float *)(b - 0x38);
    out[2] = *(float *)(b - 0x34);
    G130F_007F8170(b - 0x74, out);
}
#pragma code_seg()
