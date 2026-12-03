struct GM23X_007e5b70 { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12(); virtual void V34(); };
struct GM23Sb_007e5b70 { void F88ff0a(); };
struct GM23T_007e5b70 { virtual void t0(); char p[0x154-4]; GM23X_007e5b70 *x; char p2[0x160-0x158]; GM23Sb_007e5b70 sb; char p3[0x178-0x161]; bool fl; void F(); };
#pragma code_seg(".text$007E5B70")
void GM23T_007e5b70::F()
{
    if (fl) {
        GM23X_007e5b70 *t = x;
        fl = false;
        if (t) t->V34();
    }
    sb.F88ff0a();
}
#pragma code_seg()
