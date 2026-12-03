struct G130Q_004C8160 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void Q(int a, int *p, int *q); };
extern G130Q_004C8160 *DAT_00b43da4;
bool __cdecl G130F_004C6BF0(int a, int b, int c);
#pragma code_seg(".text$004C8160")
bool __cdecl G130F_004C8160(int a1, int a2, char a3, int a4)
{
    int p, q;
    DAT_00b43da4->Q(a4, &p, &q);
    if (a3) return G130F_004C6BF0(a1, a2, q);
    return true;
}
#pragma code_seg()
