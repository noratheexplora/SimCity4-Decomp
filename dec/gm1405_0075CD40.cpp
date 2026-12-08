//@@block 0075CD40
struct G991_Src { virtual bool QI(unsigned, void*); };
struct G991_VB { virtual bool QI(unsigned, void*); virtual void v1(); virtual void Release(); virtual int Lock(int); virtual int GetFmt(int); virtual unsigned GetSize(int); };
struct G991_Cfg2 { char pad[0x33c]; bool on; };
struct G991_App { char pad[0xc]; G991_Cfg2* cfg; };
extern G991_App* g991_app;
struct G991_Terr {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual int GetX(); virtual int GetY();
};
extern G991_Terr* g991_terr;
struct G991_VecUS { unsigned short* f; unsigned short* l; unsigned short* e; char resize(int); };
struct G991_Ext { int m0; G991_VecUS v; };
extern int g991_884, g991_888, g991_88c, g991_890;
extern unsigned g991_8a4;
extern int g991_8a8, g991_8ac;
extern G991_VB* g991_8b0;
extern G991_Ext g991_ext;
__forceinline bool G991_Init(G991_Src* src)
{
    g991_8b0 = 0;
    g991_8ac = 0;
    if (src->QI(0x9cd86f9, &g991_8b0))
    {
        g991_8a8 = g991_8b0->Lock(0xb);
        if (g991_8b0->GetFmt(g991_8a8) == 0xb)
        {
            G991_Terr* t = g991_terr;
            g991_890 = t->GetX();
            g991_888 = g991_890 + 1;
            g991_88c = t->GetY();
            g991_884 = g991_890 * 6;
            g991_8a4 = g991_8b0->GetSize(g991_8a8);
            if (g991_8a4 >= (unsigned)(g991_888 * 2))
            {
                return true;
            }
        }
        g991_8b0->Release();
    }
    g991_8b0 = 0;
    return false;
}
#pragma code_seg(".text$0075CD40")
G991_Ext* GetVertexBufferExtension(G991_Src* src)
{
    // KEEP-WORSE
    if (!g991_app->cfg->on || !G991_Init(src))
    {
        return 0;
    }
    {
        int k = g991_8a4 / g991_888;
        if (k > g991_88c)
        {
            k = g991_88c;
        }
        int need = g991_890 * k * 6;
        if (g991_ext.v.l - g991_ext.v.f < need)
        {
            g991_ext.v.resize(need);
        }
    }
    return &g991_ext;
}
#pragma code_seg()



