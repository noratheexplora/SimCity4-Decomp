struct IA_004B9E40 { virtual bool QI(unsigned id, void** out); virtual void AddRef(); virtual void Release(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual bool s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); };
struct IB_004B9E40 { virtual bool QI(unsigned id, void** out); virtual void AddRef(); virtual void Release(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20();
 virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40();
 virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); };
#pragma code_seg(".text$004B9E40")
bool __stdcall FUN_004b9e40(IA_004B9E40* p)
{
    bool r = false;
    IA_004B9E40* a;
    if (p->s7() == (int)0xa9b6d7de) {
        if (p->QI(0xc9b6d7d6, (void**)&a)) {
            if (a->s7() && !a->s16()) {
                IB_004B9E40* b = 0;
                IA_004B9E40* c = (IA_004B9E40*)((IB_004B9E40*)a)->s20();
                if (c) {
                    if (b) { IB_004B9E40* t = b; b = 0; t->Release(); }
                    if (!c->QI(0xa1da42f, (void**)&b)) r = true;
                } else r = true;
                if (b) b->Release();
            }
            a->Release();
        }
    }
    return r;
}
#pragma code_seg()
