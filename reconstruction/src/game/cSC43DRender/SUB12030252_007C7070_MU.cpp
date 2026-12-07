struct IUnk_007C7070 { virtual bool QI_007C7070(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct IShutdown_007C7070 : IUnk_007C7070 { virtual void s3_007C7070(); virtual void Shutdown(); };
struct Dib_007C7070 : IUnk_007C7070 { bool Init(); };                        // 00648F00
struct MsgServ_007C7070 { virtual bool QI_007C7070(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release();
    virtual void s3_007C7070(); virtual void s4_007C7070(); virtual void s5_007C7070();
    virtual bool UnregisterNotification(void* target, unsigned id); };
struct Item_007C7070 { char pad[0x18]; IUnk_007C7070* obj; };
struct ItemSet_007C7070 {
    int count;
    void Get(Item_007C7070** out, int* n);                          // 005F34B0
    void Clear();                                          // 005F30A0
    void Destroy();                                        // 005F3EB0
};
struct Sub11c_007C7070 { void Shutdown(); };                        // 007D2720
struct Slot_007C7070;
void ReleaseSlot_007C7070(Slot_007C7070** s);                                // 007C3B60
void* NewArray_007C7070(unsigned n);                                // 005E55E0
void DeleteArray_007C7070(void* p);                                 // 005E5620
struct Pylons_007C7070;
void RemovePylon_007C7070(Pylons_007C7070* p, int h);                        // 00604690
extern MsgServ_007C7070* g_msgServ_b43ccc_007C7070;
extern Pylons_007C7070* g_pylons_b4e1ec_007C7070;

struct Renderer_007C7070 {
    void* vt;
    char target[8];
    bool active;
    char pad0d[7];
    IUnk_007C7070* f14;
    IUnk_007C7070* f18;
    char pad1c[0x44 - 0x1c];
    int f44;
    IUnk_007C7070* f48;
    char pad4c[4];
    IUnk_007C7070* f50;
    int f54;
    char pad58[0x88 - 0x58];
    IUnk_007C7070* f88;
    IUnk_007C7070* f8c;
    char pad90[0xd8 - 0x90];
    Dib_007C7070* dib;
    char paddc[0x118 - 0xdc];
    IShutdown_007C7070* f118;
    Sub11c_007C7070* f11c;
    ItemSet_007C7070* items;
    char pad124[0x188 - 0x124];
    Slot_007C7070* s188;
    Slot_007C7070* s18c;
    Slot_007C7070* s190;
    Slot_007C7070* s194;
    IUnk_007C7070* f198;
    IUnk_007C7070* f19c;

    void ReleaseObjects_007C7070();                                 // 007C6E30
    bool Shutdown();
};

#pragma code_seg(".text$007C7070")
bool Renderer_007C7070::Shutdown()
{
    if (active)
    {
        if (f44)
            f44 = 0;
        ReleaseObjects_007C7070();
        if (items)
        {
            int n = items->count;
            Item_007C7070** list = (Item_007C7070**)NewArray_007C7070(n * 4);
            items->Get(list, &n);
            for (int i = 0; i < n; i++)
            {
                IUnk_007C7070* o = list[i]->obj;
                if (o)
                    o->Release();
                list[i]->obj = 0;
            }
            items->Clear();
            DeleteArray_007C7070(list);
        }
        ReleaseSlot_007C7070(&s188);
        ReleaseSlot_007C7070(&s18c);
        ReleaseSlot_007C7070(&s190);
        ReleaseSlot_007C7070(&s194);
        f11c->Shutdown();
        MsgServ_007C7070* ms = g_msgServ_b43ccc_007C7070;
        if (ms)
        {
            ms->UnregisterNotification(target, 0x6acb92a9);
            ms->UnregisterNotification(target, 0x8acaa95f);
            ms->UnregisterNotification(target, 0xa6b79601);
            ms->UnregisterNotification(target, 0xa6b79602);
            ms->UnregisterNotification(target, 0xa6b79612);
            ms->UnregisterNotification(target, 0x870bc918);
            ms->UnregisterNotification(target, 0xa6b79621);
            ms->UnregisterNotification(target, 0x26d31ec1);
            ms->UnregisterNotification(target, 0xc9f775bb);
            ms->UnregisterNotification(target, 0xc53d10aa);
            ms->UnregisterNotification(target, 0x4348b111);
            ms->UnregisterNotification(target, 0x4a9f2ffe);
        }
        if (f118)
        {
            f118->Shutdown();
            f118->Release();
            f118 = 0;
        }
        if (f50)
        {
            f50->Release();
            f50 = 0;
        }
        if (f54)
        {
            if (g_pylons_b4e1ec_007C7070)
                RemovePylon_007C7070(g_pylons_b4e1ec_007C7070, f54);
            f54 = 0;
        }
        if (f88)
        {
            f88->Release();
            f88 = 0;
        }
        if (f8c)
        {
            f8c->Release();
            f8c = 0;
        }
        if (f14)
        {
            f14->Release();
            f14 = 0;
        }
        if (f18)
        {
            f18->Release();
            f18 = 0;
        }
        if (f198)
        {
            f198->Release();
            f198 = 0;
        }
        if (f19c)
        {
            f19c->Release();
            f19c = 0;
        }
        if (dib)
        {
            dib->Init();
            dib->Release();
            dib = 0;
        }
        if (f48)
        {
            IUnk_007C7070* t = f48;
            f48 = 0;
            t->Release();
        }
        if (items)
        {
            ItemSet_007C7070* t = items;
            t->Destroy();
            DeleteArray_007C7070(t);
        }
        items = 0;
        active = false;
    }
    return true;
}
#pragma code_seg()
// submitted: wave13-d; model claude-opus-5-5
