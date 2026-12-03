struct G111_004CA040 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void GetF(float *out, int a); };
extern G111_004CA040 *DAT_00b43da0;

bool __cdecl Fn111_004C6CA0(int a, int b, int c);
#pragma code_seg(".text$004CA040")
bool __cdecl Q111_004CA040(int a, int b, bool set, int c)
{
    if (set) {
        DAT_00b43da0->GetF((float *)&set, c);
        return Fn111_004C6CA0(a, b, (int)(*(float *)&set * 100.0f));
    }
    return true;
}
#pragma code_seg()
