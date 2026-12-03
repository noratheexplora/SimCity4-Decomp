//@@block 007BCFC0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Bmp { char pad[0x140]; char m140; char FUN_007b63d0(int inOut); };
struct WCtrl {
    V1 virtual void AddRef(); virtual void Release();
    V4 V4 V1 V1 V1
    virtual void SetView(Bmp* b);
    virtual void SetPeer(Bmp* b);
    V16 V16 V16 V4 V1
    virtual void Show();
    virtual void Hide();
};
struct WWin { V16 V16 V1 V1 V1 virtual WCtrl* Find(uint id); };
struct Album {
    char pad[0x20];
    Bmp* m20;
    char pad24[0x78 - 0x24];
    char m78[4];
    char FUN_007ba9d0(void* path, int a);
    char FUN_007bca60();
    char FUN_007bc910();
    char FUN_007ba580();
    char FUN_007b6510(WWin* w, uint id);
    char FUN_007bcbb0();
    char on_button_activated(WWin* w, uint id);
};
#pragma code_seg(".text$007BCFC0")
char Album::on_button_activated(WWin* w, uint id)
{
    switch (id)
    {
    case 0x4a8cd355:
    case 0x6a8cd222:
    {
        w->Find(0xa8cd3ff)->Hide();
        WCtrl* a = w->Find(0xa8cd3ff);
        if (a) a->AddRef();
        a->SetPeer(m20);
        WCtrl* b = w->Find(0xa8cd3ef);
        if (b) b->AddRef();
        b->SetView(m20);
        w->Find(0xa8cd3ef)->Show();
        if (m20)
        {
            m20->FUN_007b63d0(0);
            if (m20->m140) FUN_007ba9d0(m78, 0);
        }
        b->Release();
        a->Release();
        return 1;
    }
    case 0x4a8cd356:
    {
        w->Find(0xa8cd3ef)->Hide();
        WCtrl* a = w->Find(0xa8cd3ef);
        if (a) a->AddRef();
        a->SetPeer(m20);
        WCtrl* b = w->Find(0xa8cd3ff);
        if (b) b->AddRef();
        b->SetView(m20);
        w->Find(0xa8cd3ff)->Show();
        if (m20)
        {
            m20->FUN_007b63d0(1);
            if (m20->m140) FUN_007ba9d0(m78, 0);
        }
        b->Release();
        a->Release();
        return 1;
    }
    case 0x6a8cd21f:
        FUN_007bca60();
        return 1;
    default:
        return 0;
    case 0xaa8cd25d:
        FUN_007bc910();
        return 1;
    case 0x42b7c353:
    case 0xaa8cd14a:
        FUN_007ba580();
        FUN_007b6510(w, 0x42b7c353);
        return 1;
    case 0xaa8cd139:
        FUN_007bcbb0();
        return 1;
    }
}
#pragma code_seg()


