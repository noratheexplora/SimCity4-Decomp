//@@block 00442C80
typedef unsigned int uint;
struct IUnk442_00442C80 {
    virtual bool QueryInterface(uint iid, void** out);
    virtual uint AddRef();
    virtual uint Release();
};
template <class T> struct AutoRef442_00442C80 {
    T* p;
    __forceinline AutoRef442_00442C80() : p(0) {}
    __forceinline AutoRef442_00442C80(T* q) : p(q) { if (p) p->AddRef(); }
    __forceinline ~AutoRef442_00442C80() { if (p) p->Release(); }
    __forceinline T* operator->() const { return p; }
    __forceinline operator T*() const { return p; }
    __forceinline T** AsPPObj() { return &p; }
};
struct IMsgServer442_00442C80 : IUnk442_00442C80 {
    virtual void v0c_00442C80(); virtual void v10_00442C80(); virtual void v14_00442C80();
    virtual bool RemoveNotification(void* target, uint msg);   // +0x18
};
struct IDispatcher442_00442C80 : IUnk442_00442C80 {
    virtual void v0c_00442C80(); virtual void v10_00442C80(); virtual void v14_00442C80(); virtual void v18_00442C80(); virtual void v1c_00442C80();
    virtual void v20_00442C80(); virtual void v24_00442C80(); virtual void v28_00442C80(); virtual void v2c_00442C80(); virtual void v30_00442C80();
    virtual void v34_00442C80(); virtual void v38_00442C80(); virtual void v3c_00442C80(); virtual void v40_00442C80(); virtual void v44_00442C80();
    virtual void v48_00442C80(); virtual void v4c_00442C80(); virtual void v50_00442C80(); virtual void v54_00442C80(); virtual void v58_00442C80();
    virtual void v5c_00442C80(); virtual void v60_00442C80(); virtual void v64_00442C80(); virtual void v68_00442C80(); virtual void v6c_00442C80();
    virtual void v70_00442C80(); virtual void v74_00442C80(); virtual void v78_00442C80(); virtual void v7c_00442C80();
    virtual void SetHandler(uint id, void* fn, int data);   // +0x80
};
struct IApp442_00442C80 : IUnk442_00442C80 {
    virtual IDispatcher442_00442C80* GetDispatcher();   // +0xc
};
struct IWin442_00442C80 : IUnk442_00442C80 {
    virtual void v0c_00442C80(); virtual void v10_00442C80(); virtual void v14_00442C80(); virtual IWin442_00442C80* GetParent(); virtual void v1c_00442C80();
    virtual void v20_00442C80(); virtual void v24_00442C80(); virtual void v28_00442C80(); virtual void v2c_00442C80(); virtual void v30_00442C80();
    virtual void v34_00442C80(); virtual void v38_00442C80(); virtual void v3c_00442C80();
    virtual void Hide();   // +0x40
    virtual void v44_00442C80(); virtual void v48_00442C80(); virtual void v4c_00442C80(); virtual void v50_00442C80(); virtual void v54_00442C80(); virtual void v58_00442C80();
    virtual void RemoveChild(IWin442_00442C80* w);   // +0x5c
    virtual void v60_00442C80(); virtual void v64_00442C80(); virtual void v68_00442C80(); virtual void v6c_00442C80();
    virtual void v70_00442C80(); virtual void v74_00442C80(); virtual void v78_00442C80(); virtual void v7c_00442C80();
    virtual void v80_00442C80(); virtual void v84_00442C80(); virtual void v88_00442C80(); virtual void v8c_00442C80();
    virtual void v90_00442C80(); virtual void v94_00442C80(); virtual void v98_00442C80(); virtual void v9c_00442C80();
    virtual void va0_00442C80(); virtual void va4_00442C80(); virtual void va8_00442C80(); virtual void vac_00442C80();
    virtual void SetTimer(int a, int ms);   // +0xb0
};
struct IWinHolder442_00442C80 : IUnk442_00442C80 {
    virtual IWin442_00442C80* GetWindow();   // +0xc
};
struct Node442_00442C80 { int color; Node442_00442C80* parent; Node442_00442C80* left; Node442_00442C80* right; };
struct Tree442_00442C80 {
    Node442_00442C80* header;
    uint count;
    void Erase(Node442_00442C80* n);   // 0x00426A60
    __forceinline void clear() {
        if (count != 0) {
            Erase(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    }
};
extern IApp442_00442C80* g_App442_00442C80;            // 0x00B43DC4
extern IMsgServer442_00442C80* g_MsgServ442_00442C80;  // 0x00B43CCC
extern Tree442_00442C80 g_Tree442_00442C80;            // 0x00B2140C
void FUN_00442b30_00442C80();
struct Tutorial442_00442C80 {
    virtual void v00_00442C80(); virtual void v04_00442C80(); virtual void v08_00442C80(); virtual void v0c_00442C80(); virtual void v10_00442C80();
    virtual void v14_00442C80(); virtual void v18_00442C80(); virtual void v1c_00442C80(); virtual void v20_00442C80();
    virtual IWin442_00442C80* GetWin();   // +0x24
    int f04, f08;
    int f0c;          // +0x0c notification target
    IWinHolder442_00442C80* holder;   // +0x10
    int pad14[8];
    IUnk442_00442C80* obj34;   // +0x34
    char f38, f39, f3a;
    void Cleanup_00442C80();   // 0x00441BD0
    void Shutdown();
};
#pragma code_seg(".text$00442C80")
void Tutorial442_00442C80::Shutdown()
{
    IApp442_00442C80* app = g_App442_00442C80;
    IMsgServer442_00442C80* ms = g_MsgServ442_00442C80;
    if (app)
    {
        app->AddRef();
        g_Tree442_00442C80.clear();
        app->GetDispatcher()->SetHandler(0x22ba0121, (void*)FUN_00442b30_00442C80, 0);
    }
    {
        AutoRef442_00442C80<IWin442_00442C80> win(GetWin());
        if (win)
        {
            win->Hide();
        }
        if (ms)
        {
            ms->RemoveNotification(&f0c, 0x7699455);
            ms->RemoveNotification(&f0c, 0x99ef1142);
            ms->RemoveNotification(&f0c, 0xe94671eb);
            ms->RemoveNotification(&f0c, 0x894671f6);
            ms->RemoveNotification(&f0c, 0x66956816);
            ms->RemoveNotification(&f0c, 0x99ef1143);
            ms->RemoveNotification(&f0c, 0xe8bda2e7);
        }
        if (holder)
        {
            IWin442_00442C80* parent = holder->GetWindow()->GetParent();
            if (parent)
            {
                parent->RemoveChild(holder->GetWindow());
            }
            if (holder)
            {
                IWinHolder442_00442C80* h = holder;
                holder = 0;
                h->Release();
            }
        }
        Cleanup_00442C80();
        if (obj34)
        {
            AutoRef442_00442C80<IWin442_00442C80> w;
            if (obj34->QueryInterface(0x8810, (void**)w.AsPPObj()))
            {
                w->SetTimer(0, 200);
            }
            if (obj34)
            {
                IUnk442_00442C80* o = obj34;
                obj34 = 0;
                o->Release();
            }
        }
        f3a = 0;
    }
    if (app) app->Release();
}
#pragma code_seg()
// submitted: wave28-c; model claude-opus-5-5
