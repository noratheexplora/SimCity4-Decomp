template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G168E_0079A940 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual int Set(int v); virtual int Get(); virtual bool Q(); };
struct G168M_0079A940 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void Post(int a, unsigned id, int b, bool c, int d); };
extern G168M_0079A940 *DAT_00b43cb8;
struct G168B_0079A940 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual void b30(); virtual void b31(); virtual void b32(); virtual void b33(); virtual void b34(); virtual void b35(); virtual void b36(); virtual void b37(); virtual void b38(); virtual void b39(); virtual void b40(); virtual void b41(); virtual void b42(); virtual void b43(); virtual void b44(); virtual void b45(); virtual void b46(); virtual void b47(); virtual void b48(); virtual void b49(); virtual void b50(); virtual void b51(); virtual void b52(); virtual void b53(); virtual void b54(); virtual void b55(); virtual void b56(); virtual void b57(); virtual void b58(); virtual void b59(); virtual void b60(); virtual void b61(); virtual void b62(); virtual void b63(); virtual void b64(); virtual void b65(); virtual void b66(); virtual void b67(); virtual void b68(); virtual void b69(); virtual void b70(); virtual void b71(); virtual void b72(); virtual void b73(); virtual void b74(); virtual void b75(); virtual void b76(); virtual void b77(); virtual void b78(); virtual void b79(); virtual void b80(); virtual void b81(); virtual void b82(); virtual void b83(); virtual void b84(); virtual void b85(); virtual void b86(); virtual void b87(); virtual void b88(); virtual void b89(); virtual void b90(); virtual void b91(); virtual void b92(); virtual void b93(); virtual void b94(); virtual void b95(); virtual void b96(); virtual void b97(); virtual void b98(); virtual void b99(); virtual void b100(); virtual void b101(); virtual void b102(); virtual void b103(); virtual void b104(); virtual void b105(); virtual void b106(); virtual void b107(); virtual void b108(); virtual void b109(); virtual void b110(); virtual void b111(); virtual void b112(); virtual void b113(); virtual void b114(); virtual void b115(); virtual void b116(); virtual void b117(); virtual void b118(); virtual void b119(); virtual void b120(); virtual void b121(); virtual void b122(); virtual void b123(); virtual void b124(); virtual void b125(); virtual void b126(); virtual void b127(); virtual void b128(); virtual void b129(); virtual void b130(); virtual void b131(); virtual void b132(); virtual void b133(); virtual void b134(); virtual void b135(); virtual void b136(); virtual void b137(); virtual void b138(); virtual void b139(); virtual void b140(); virtual void b141(); virtual void b142(); virtual void b143(); virtual void b144(); virtual void b145(); virtual void Msg(int a, int b, unsigned id, bool c); };
struct G168_0079A940 : G168B_0079A940 {
    char pad0[0x4c - 4]; W_prmw<int> f4c;
    char pad1[0xd8 - 0x50]; G168E_0079A940 **items;
    char pad2[0xec - 0xdc]; long sel; W_prmw<int> sel2;
    bool F(int a, int b, int c);
};
#pragma code_seg(".text$0079A940")
bool G168_0079A940::F(int a, int b, int c)
{
    {
        G168E_0079A940 *e;
        {
            G168E_0079A940 **c_88;
            if (sel < 0 || items[sel]->Q() == 0)
            {
                G168M_0079A940 * c_268 = DAT_00b43cb8;
                G168M_0079A940 *& pm_DAT_00b43cb8 = c_268;
                if (pm_DAT_00b43cb8 != 0)
                {
                    {
                        pm_DAT_00b43cb8->Post(1, 0xaa62c9d5, 0, 0, 0);
                    }
                }
            }
            else
            {
                G168M_0079A940 *c_1320;
                {
                    {
                        c_88 = items;
                        {
                            G168E_0079A940 * c_124;
                            c_124 = e;
                        }
                        e = c_88[sel];
                    }
                    {
                        G168E_0079A940 * c_105 = e;
                        a = (int)(c_105->Get());
                        Msg(f4c, 3, 0x49d993d4, c_105->Set(a));
                    }
                }
                {
                    sel2 = sel;
                    c = (int)(c_1320);
                    c_1320 = *(G168M_0079A940 * *)&DAT_00b43cb8;
                    if (c_1320 != 0)
                    {
                        c_1320->Post(1, 0x2a5c322b, 0, 0, 0);
                    }
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
