struct G113T_004BC900 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23(); virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual void t29(); virtual void t30(); virtual void t31(); virtual void t32(); virtual void t33(); virtual void t34(); virtual void t35(); virtual bool Pick(int a, int b, float *out, int c); };
struct G113U_004BC900 { void Upd(int a, int b); };
struct G113C_004BC900 {
    virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual void c12(); virtual void c13(); virtual void c14(); virtual void c15(); virtual void c16(); virtual void c17(); virtual void c18(); virtual void c19(); virtual void c20(); virtual void c21(); virtual void c22(); virtual void c23(); virtual void c24(); virtual bool Active();
    char pad[0x1c-4]; G113T_004BC900 *tool; char pad2[0x34-0x20]; float scale; int ix; int iz; G113U_004BC900 u;
    void Refresh();
    bool OnMouseMove(int a, int b, int c);
};
#pragma code_seg(".text$004BC900")
bool G113C_004BC900::OnMouseMove(int a, int b, int c)
{
    float p[3];
    if (!Active() || !tool->Pick(a, b, p, 1)) return true;
    int x = (int)(p[0] * scale);
    int z = (int)(p[2] * scale);
    if (x != ix || z != iz) {
        ix = x; iz = z; u.Upd(x, z); Refresh();
    }
    return true;
}
#pragma code_seg()
