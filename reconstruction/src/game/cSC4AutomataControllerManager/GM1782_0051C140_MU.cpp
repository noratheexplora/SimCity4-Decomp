extern "C" void FUN_0090cf63_0051C140(void *);
extern void *PTR_00a80810_0051C140[];
struct RZS51_0051C140 {
    void **vt;
    struct Inner_0051C140 { char *b, *e, *c; ~Inner_0051C140() { if (b) FUN_0090cf63_0051C140(b); } } s;
    int rc;
    RZS51_0051C140(const char *);   // 0x408480
    ~RZS51_0051C140() { vt = PTR_00a80810_0051C140; }
};
template<int N> struct Idx_0051C140 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_0051C140<N>); };
template<> struct Fill<0> { virtual void f(Idx_0051C140<0>); };
struct IRef_0051C140 : Fill<0> { virtual void AddRef(); };
struct IApp_0051C140 : Fill<47> { virtual IRef_0051C140 *Get30(); };   // 0xc0
struct IApp2_0051C140 : Fill<85> { virtual IRef_0051C140 *Get56(); };  // 0x158
struct IMsgSvr_0051C140 : Fill<4> { virtual void Add(void *, unsigned); };  // 0x14
struct IPrefs_0051C140 : Fill<2> { virtual void Set(unsigned, RZS51_0051C140 &); };  // 0xc
struct IFw_0051C140 : Fill<20> { virtual bool Ok(); };  // 0x54
extern IApp_0051C140 *DAT_00b43cec_0051C140;
extern IMsgSvr_0051C140 *DAT_00b43ccc_0051C140;
extern IMsgSvr_0051C140 *DAT_00b43cac_0051C140;
extern IFw_0051C140 *DAT_00b43c94_0051C140;
extern const char *DAT_00b09a10_0051C140;
IMsgSvr_0051C140 *__cdecl FUN_00602600_0051C140();
struct Sub51_0051C140 { void FUN_0051c090(); };
struct C51_0051C140 {
    int f0;
    char f4[4];
    char f8[8];
    bool inited;
    char p11[7];
    IRef_0051C140 *f18;
    Sub51_0051C140 f1c;
    char p20[0x44 - 0x20];
    IRef_0051C140 *f44;
    bool Init();
};
#pragma code_seg(".text$0051C140")
bool C51_0051C140::Init()
{
    if (!inited)
    {
        f1c.FUN_0051c090();
        if (!f18)
        {
            f18 = ((IApp2_0051C140 *)DAT_00b43cec_0051C140)->Get56();
            f18->AddRef();
        }
        if (!f44)
        {
            f44 = DAT_00b43cec_0051C140->Get30();
            f44->AddRef();
        }
        IMsgSvr_0051C140 *ms = DAT_00b43ccc_0051C140;
        if (ms)
        {
            ms->Add(f8, 0x99ef1142);
            ms->Add(f8, 0x99ef1143);
            ms->Add(f8, 0x26d31ec1);
            ms->Add(f8, 0x89d3e9f3);
            ms->Add(f8, 0x44778230);
            ms->Add(f8, 0xaa1d07f3);
            ms->Add(f8, 0xa6b79602);
            ms->Add(f8, 0xa6b79612);
            ms->Add(f8, 0xaa375fe8);
            ms->Add(f8, 0xcad61e00);
            ms->Add(f8, 0xead61e16);
            ms->Add(f8, 0xebff18a3);
        }
        IMsgSvr_0051C140 *m2 = FUN_00602600_0051C140();
        if (m2)
            m2->Add(f8, 0xc0);
        IMsgSvr_0051C140 *m3 = DAT_00b43cac_0051C140;
        if (m3 && DAT_00b43c94_0051C140->Ok())
        {
            ((IPrefs_0051C140 *)m3)->Set(0xaba2b5bb, RZS51_0051C140(DAT_00b09a10_0051C140));
            m3->Add(f4, 0);
        }
        inited = true;
    }
    return true;
}
#pragma code_seg()
