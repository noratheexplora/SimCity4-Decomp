//@@block 006DA900
void __cdecl operator delete(void *);
void __cdecl RZSTLFree_DA_006DA900(void *);
struct RC_DA_006DA900 { virtual void a0_006DA900(); virtual void a1_006DA900(); virtual void Release(); virtual void a3_006DA900(); virtual void Shutdown(); };
struct Msg_DA_006DA900 { virtual void a0_006DA900(); virtual void a1_006DA900(); virtual void Release(); virtual void a3_006DA900(); virtual void a4_006DA900(); virtual void a5_006DA900();
    virtual void RemoveNotification(void *, unsigned int); };
struct Base2_DA_006DA900 { int pad; RC_DA_006DA900 rc; };
struct LNodeA_DA_006DA900 { LNodeA_DA_006DA900 *next; LNodeA_DA_006DA900 *prev; char pad[0x2c]; RC_DA_006DA900 *val; };
struct LNodeB_DA_006DA900 { LNodeB_DA_006DA900 *next; LNodeB_DA_006DA900 *prev; Base2_DA_006DA900 *val; };
struct Sink_DA_006DA900 { virtual void a0_006DA900(); };
struct Ext_DA_006DA900 { virtual void a0_006DA900(); virtual void a1_006DA900(); virtual void a2(); virtual void a3_006DA900(); virtual void a4_006DA900(); virtual void a5_006DA900(); virtual void a6_006DA900();
    virtual void a7_006DA900(); virtual void a8(); virtual void a9_006DA900(); virtual void a10_006DA900(); virtual void a11_006DA900(); virtual void a12_006DA900(); virtual void a13_006DA900();
    virtual void a14_006DA900(); virtual void a15_006DA900(); virtual void a16_006DA900(); virtual void a17_006DA900(); virtual void a18_006DA900(); virtual void a19_006DA900();
    virtual void Unregister(void *); };
struct Fw_DA_006DA900 { virtual void a0_006DA900(); virtual void a1_006DA900(); virtual void a2(); virtual void a3_006DA900(); virtual void a4_006DA900(); virtual void a5_006DA900(); virtual void a6_006DA900();
    virtual void a7_006DA900(); virtual void a8(); virtual void a9_006DA900(); virtual void a10_006DA900(); virtual void a11_006DA900(); virtual void a12_006DA900(); virtual void a13_006DA900();
    virtual void a14_006DA900(); virtual void a15_006DA900(); virtual void a16_006DA900(); virtual void a17_006DA900(); virtual void a18_006DA900(); virtual void a19_006DA900();
    virtual void a20_006DA900(); virtual void a21_006DA900(); virtual void a22_006DA900(); virtual void a23_006DA900(); virtual void a24_006DA900(); virtual void a25_006DA900(); virtual void a26_006DA900();
    virtual void a27_006DA900(); virtual void a28_006DA900(); virtual void a29_006DA900(); virtual void a30_006DA900(); virtual void a31_006DA900(); virtual void a32_006DA900(); virtual void a33_006DA900();
    virtual void a34_006DA900(); virtual void a35_006DA900(); virtual void a36_006DA900(); virtual void a37_006DA900(); virtual void a38_006DA900(); virtual void a39_006DA900();
    virtual void a40_006DA900(); virtual void a41_006DA900(); virtual void a42_006DA900(); virtual void a43_006DA900(); virtual void a44_006DA900(); virtual void a45_006DA900(); virtual void a46_006DA900();
    virtual void a47_006DA900(); virtual void a48_006DA900(); virtual void a49_006DA900(); virtual Ext_DA_006DA900 *GetExt(); };
extern Fw_DA_006DA900 *g_b43cec_DA_006DA900;
struct Plumb_DA_006DA900 {
    void *vt0;
    char sink[8];
    bool mInit;
    char p0d[0x18 - 0x0d];
    RC_DA_006DA900 *m18;
    Msg_DA_006DA900 *m1c;
    RC_DA_006DA900 *m20;
    RC_DA_006DA900 *m24;
    RC_DA_006DA900 *m28;
    void *m2c;
    RC_DA_006DA900 *m30;
    RC_DA_006DA900 *m34;
    char p38[0x88 - 0x38];
    void *m88;
    char p8c[0x94 - 0x8c];
    void *m94;
    char p98[0xa4 - 0x98];
    RC_DA_006DA900 *ma4;
    char pa8[0xbc - 0xa8];
    LNodeA_DA_006DA900 *mbc;
    char pc0[0x140 - 0xc0];
    int m140;
    void *m144;
    char p148[0x170 - 0x148];
    LNodeB_DA_006DA900 *m170;
    int m174;
    int m178;
    int m17c;
    char p180[0x198 - 0x180];
    int m198;
    bool Shutdown();
};
struct ARef_DA_006DA900 { RC_DA_006DA900 *p; __forceinline void Assign(RC_DA_006DA900 *n) { if (p != n) { RC_DA_006DA900 *o = p; p = n; if (o) o->Release(); } } };
#pragma code_seg(".text$006DA900")
bool Plumb_DA_006DA900::Shutdown()
{
    if (mInit)
    {
        mInit = false;
        if (m2c) { operator delete(m2c); m2c = 0; }
        if (m18) { m18->Release(); m18 = 0; }
        if (m20) { m20->Release(); m20 = 0; }
        if (m24) { m24->Release(); m24 = 0; }
        if (m28) { m28->Release(); m28 = 0; }
        if (ma4)
        {
            ((ARef_DA_006DA900 *)&ma4)->Assign(0);
        }
        if (m1c)
        {
            void *s = (char *)this + 4;
            m1c->RemoveNotification(s, 0x99ef1142);
            m1c->RemoveNotification(s, 0x99ef1143);
            m1c->RemoveNotification(s, 0xca1b151c);
            m1c->RemoveNotification(s, 0xea1f0dcd);
            m1c->RemoveNotification(s, 0xea418d8f);
            m1c->RemoveNotification(s, 0x6ac284f3);
            m1c->Release();
            m1c = 0;
        }
        Ext_DA_006DA900 *e = g_b43cec_DA_006DA900->GetExt();
        if (e) e->Unregister((char *)this + 4);
        if (m30) { m30->Shutdown(); m30->Release(); m30 = 0; }
        if (m34) { m34->Shutdown(); m34->Release(); m34 = 0; }
        if (m88) { operator delete(m88); m88 = 0; }
        if (m94) { operator delete(m94); m94 = 0; }
        LNodeA_DA_006DA900 *n;
        for (n = mbc->next; n != mbc; n = n->next)
            n->val->Release();
        n = mbc->next;
        while (n != mbc)
        {
            LNodeA_DA_006DA900 *t = n;
            n = n->next;
            RZSTLFree_DA_006DA900(t);
        }
        mbc->next = mbc;
        mbc->prev = mbc;
        if (m144) { operator delete(m144); m144 = 0; }
        if (m140) m140 = 0;
        LNodeB_DA_006DA900 *h = m170;
        LNodeB_DA_006DA900 *b;
        for (b = h->next; b != h; b = b->next)
        {
            RC_DA_006DA900 *r = b->val ? &b->val->rc : 0;
            r->Release();
        }
        b = m170->next;
        while (b != m170)
        {
            LNodeB_DA_006DA900 *t = b;
            b = b->next;
            RZSTLFree_DA_006DA900(t);
        }
        m170->next = m170;
        m170->prev = m170;
        m174 = 0;
        m178 = 0;
        m17c = 0;
        m198 = 0;
    }
    return true;
}
#pragma code_seg()



