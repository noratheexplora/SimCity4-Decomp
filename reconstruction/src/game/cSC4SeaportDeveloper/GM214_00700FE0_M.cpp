struct G214_O_00700FE0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();  virtual long long M10(); virtual long long M11(); };
struct G214_P_00700FE0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19();  virtual G214_O_00700FE0 *M20(int v); };
struct G214_B_00700FE0 { bool Sub_006E9770(int a, unsigned *p1, unsigned *p2); };
struct G214_C_00700FE0 {
    char pad0[4]; G214_B_00700FE0 b; char pad[0x34 - 5]; G214_P_00700FE0 *f34;
    bool F(int a, unsigned *p1, unsigned *p2);
};
#pragma code_seg(".text$00700FE0")
bool G214_C_00700FE0::F(int a, unsigned *p1, unsigned *p2)
{
    bool ok = b.Sub_006E9770(a, p1, p2);
    if (ok) {
        G214_O_00700FE0 *o = f34->M20(1);
        if (o) {
            float f = (float)o->M11();
            float t = (float)o->M10();
            if (t > 0.0f)
                *p2 = (unsigned)((float)*p2 / t * f);
        }
        if (*p1 > *p2) *p1 = *p2;
    }
    return ok;
}
#pragma code_seg()
