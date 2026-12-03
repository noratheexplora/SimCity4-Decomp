struct G113I_004A1F00 { virtual bool QI(unsigned id, void **out); virtual void a1(); virtual void Release(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7(); virtual void i8(); virtual void i9(); virtual void i10(); virtual void i11(); virtual void i12(); virtual void i13(); virtual void i14(); virtual void i15(); virtual void i16(); virtual void i17(); virtual void i18(); virtual void i19(); virtual void i20(); virtual void i21(); virtual void i22(); virtual void Set(int x); };
#pragma code_seg(".text$004A1F00")
void __stdcall G113F_004A1F00(G113I_004A1F00 *p, int x)
{
    if (p->QI(0xe9793a65, (void **)&p)) {
        p->Set(x);
        p->Release();
    }
}
#pragma code_seg()
