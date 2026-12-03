struct W_0069D1D0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual int Q(void **pp, unsigned iid); };
struct T_0069D1D0 { virtual void v0(); virtual void v1(); virtual void Rel(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void Set7(void *fn, int x); };
struct M_0069D1D0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void Reg(void *fn, int x); };
extern M_0069D1D0 *DAT_00b43c94;
extern W_0069D1D0 *DAT_00b43ca8;
extern char DAT_00b48540;
void F69b850();
void F69d130();
void F695fd0();
void F69c370();
#pragma code_seg(".text$0069D1D0")
bool Init_0069D1D0()
{
    if (!DAT_00b48540)
    {
        DAT_00b48540 = 1;
        DAT_00b43c94->Reg((void*)F69b850, 0);
        W_0069D1D0 * c_24 = *(W_0069D1D0 * volatile*)&DAT_00b43ca8;
        if (c_24)
        {
            T_0069D1D0 *t = 0;
            if (c_24->Q((void**)&t, 0x6534284a))
            {
                t->Set7((void*)F69d130, 0);
                t->Rel();
            }
        }
        F695fd0();
        F69c370();
    }
    return true;
}
#pragma code_seg()
