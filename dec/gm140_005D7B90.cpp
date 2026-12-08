struct G140Z_Str { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual int v14(int); virtual void x6(); virtual int v1c(); };
struct G140Z_Fnt { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void x27(); virtual void x28(); virtual void x29(); virtual void x30(); virtual void x31(); virtual void x32(); virtual void x33(); virtual void x34(); virtual void x35(); virtual void x36(); virtual int v94(int); virtual void x38(); virtual void x39(); virtual void x40(); virtual void x41(); virtual void x42(); virtual void x43(); virtual void x44(); virtual void x45(); virtual void x46(); virtual void x47(); virtual int vc0(int); };
int __cdecl G140Z_Pow2_0080A700(int v);
struct G140Z_Mgr { void CalcStringTextureSize_005D7B90(G140Z_Str *s, G140Z_Fnt *f, int *w, int *h); };
#pragma code_seg(".text$005D7B90")
void G140Z_Mgr::CalcStringTextureSize_005D7B90(G140Z_Str *s, G140Z_Fnt *f, int *w, int *h)
{
    int n = s->v1c();
    G140Z_Fnt *ff = f;
    int a = ff->vc0(s->v14(n));
    int b = ff->v94(s->v14(n));
    *w = G140Z_Pow2_0080A700(a + 2);
    *h = G140Z_Pow2_0080A700(b + 2);
}
#pragma code_seg()
