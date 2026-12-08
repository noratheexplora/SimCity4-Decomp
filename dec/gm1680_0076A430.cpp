// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4EstablishCityWinProc_VT {        // vtable 00ab4b34, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
struct G203A_0076A430;
struct G203Win_0076A430 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual struct G203A_0076A430* V18(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual char V10C(int m); };
struct G203A_0076A430 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void V24(int a, void* b); };
struct G203X_0076A430 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void V40(void* w); };
struct G203Y_0076A430 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual G203X_0076A430* V2C(); };
struct G203D_0076A430 { virtual void s0(); virtual void s1(); virtual void s2(); virtual G203Win_0076A430* V0C(char b); virtual void s4(); virtual void s5(); virtual void s6(); virtual void V1C(int a); };
struct G203E_0076A430 { virtual void s0(); virtual void s1(); virtual void s2(); virtual G203Win_0076A430* V0C(); };
struct G203O_0076A430 { virtual void s0(); virtual void V4(); virtual void V8(); char pad[0x1c-4]; G203D_0076A430* d; void EndDialog(bool f); };
#pragma code_seg(".text$0076A430")
void G203O_0076A430::EndDialog(bool f)
{
    G203D_0076A430 *t;
    if (d)
    {
        G203A_0076A430 *a;
        V4();
        d->V1C(0);
        {
            {
                G203D_0076A430* c_1019 = *(G203D_0076A430* *)&d;
                G203Win_0076A430* w = ((G203E_0076A430*)c_1019)->V0C();
                a = w->V18();
            }
            {
                G203D_0076A430* c_1080 = *(G203D_0076A430* volatile*)&d;
                G203Win_0076A430* w2 = ((G203E_0076A430*)c_1080)->V0C();
                if (w2->V10C(0x1000))
                {
                    unsigned a_694 = f == 0;
                    {
                        G203D_0076A430* c_985 = d;
                        a->V24(0xf, c_985->V0C(a_694));
                    }
                }
                else
                {
                    G203D_0076A430* c_939 = d;
                    {
                        G203D_0076A430* c_796 = c_939;
                        {
                            G203D_0076A430* dd = c_796;
                            {
                                G203X_0076A430* x = ((G203Y_0076A430*)((G203E_0076A430*)dd)->V0C())->V2C();
                                x->V40(((G203E_0076A430*)dd)->V0C());
                            }
                        }
                    }
                }
            }
        }
        {
            G203D_0076A430* c_1128 = *(G203D_0076A430* volatile*)&d;
            G203D_0076A430* c_1034 = *(G203D_0076A430* volatile*)&d;
            t = c_1034;
            if (t != 0)
            {
                d = 0;
                {
                    G203D_0076A430* c_757 = t;
                    ((G203O_0076A430*)c_757)->V8();
                }
            }
        }
        V8();
    }
}
#pragma code_seg()

