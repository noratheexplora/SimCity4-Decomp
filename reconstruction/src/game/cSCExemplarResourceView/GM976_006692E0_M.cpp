//@@block 006692E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern char PTR_FUN_00aab0f8[];
void* __cdecl FUN_005e55e0(uint);
struct IProp { V1 virtual int AddRef(); virtual int Release(); virtual int GetType(); };
struct IDlg {
    V1 virtual int AddRef(); virtual int Release(); V1 V1 virtual void Close();
    V16 V16 V16 V1 virtual void SetArea(int, int, int, int); virtual void MoveTo(int, int);
};
struct DlgData { void* vt; char p[0xd8 - 4]; IProp* md8; int mdc; void GZWinCtor(); };
struct IWinA { V16 V16 V4 V4 V1 virtual int W(); virtual int H(); };
struct IWinP { V1 V1 V1 virtual IWinA* GetMain(); V16 V16 V4 V1 virtual int DoModal(IDlg*); };
struct IZ { V1 V1 virtual int Release(); V4 V1 virtual void Go(); };
struct IQ { virtual bool QI(uint, void**); };
struct IX { V4 V4 V1 V1 V1 virtual IQ* Get(); };
struct IEmb { V1 V1 V1 virtual IX* Get(); };
struct ResView {
    V4 V1 V1 virtual IWinP* GetParentWin();
    char p04[0xe4 - 4]; IEmb me4;
    bool editProperty(IProp* p);
};
#pragma code_seg(".text$006692E0")
bool ResView::editProperty(IProp* p)
{
    bool cancel = true;
    IDlg* d;
    DlgData* m = (DlgData*)FUN_005e55e0(0xe0);
    if (m) {
        m->GZWinCtor();
        m->vt = PTR_FUN_00aab0f8;
        m->mdc = 0;
        m->md8 = p;
        p->AddRef();
        d = (IDlg*)m;
    } else
        d = 0;
    d->AddRef();
    d->SetArea(0, 0, 400, 350);
    IWinA* a = GetParentWin()->GetMain();
    IWinA* b = GetParentWin()->GetMain();
    d->MoveTo((b->W() - 400) / 2, (a->H() - 350) / 2);
    if (GetParentWin()->DoModal(d))
        cancel = false;
    d->Close();
    d->Release();
    if (!cancel && p->GetType() == 0x20) {
        IQ* q = me4.Get()->Get();
        IZ* z = 0;
        if (q->QI(0x7a368ee3, (void**)&z)) {
            z->Go();
            z->Release();
        }
    }
    return !cancel;
}
#pragma code_seg()

