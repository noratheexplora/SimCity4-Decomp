struct G198O_0069F780 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual float m30(); virtual void d13(); virtual float m38(); virtual float m3c(); };
struct G198S_0069F780 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual G198O_0069F780 *m18(int id, int z); };
struct G198E_0069F780 { int id[6]; };
extern G198S_0069F780 *DAT_00b43d74;
extern G198E_0069F780 DAT_00b0d1f8[3];
struct G198_0069F780 {
    char pad[0xcc];
    float out[3];
    void F();
};
#pragma code_seg(".text$0069F780")
void G198_0069F780::F()
{
    G198S_0069F780 *svc = DAT_00b43d74;
    G198E_0069F780 *e = DAT_00b0d1f8;
    float *o = out;
    for (; (int)e < (int)(DAT_00b0d1f8 + 3); o++, e++) {
        float a = 0, c = 0, b = 0;
        int id = e->id[0];
        int *p = &e->id[1];
        if (id) {
            do {
                G198O_0069F780 *ob = svc->m18(id, 0);
                a = ob->m30() + a;
                b = ob->m38() + b;
                c = ob->m3c() + c;
                id = *p++;
            } while (id);
        }
        *o = (a - c) / (b - c) * 2.0f - 1.0f;
    }
}
#pragma code_seg()
