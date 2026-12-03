struct G196I_004D10F0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void V84(int key, unsigned *cnt, int *z); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void Vc4(int key, unsigned long long *q); };
extern G196I_004D10F0 *DAT_00b43da0;
bool FUN_004d0d30(int a1, int a2, double d);
#pragma code_seg(".text$004D10F0")
bool G196F_004D10F0(int a1, int a2, bool flag, int key)
{
    if (flag) {
        unsigned *cnt = (unsigned *)&flag;
        *cnt = 0;
        int z = 0;
        unsigned long long q;
        DAT_00b43da0->V84(key, cnt, &z);
        double d;
        if (*cnt != 0) {
            DAT_00b43da0->Vc4(key, &q);
            d = (double)(long long)q / (double)*cnt;
        } else d = 0.0;
        return FUN_004d0d30(a1, a2, d);
    }
    return true;
}
#pragma code_seg()
