//@@block 00734E10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Btn_00734E10 {
  virtual void v0_00734E10(); virtual void AddRef(); virtual void Release();
  V4 virtual void Set(int);
  V1 V1 virtual char Get();
};
struct DWin_00734E10 {
  virtual char QI(unsigned, void *); virtual void AddRef(); virtual void Release();
  V16 V16 V1 V1 virtual char Child(unsigned, unsigned, Btn_00734E10 **);
  V64 V4 V4 V4 V1 V1 virtual void SetProc(void *);
};
struct DApp_00734E10 {
  V16 V4 V1 V1 V1 virtual void End(DWin_00734E10 *); virtual char IsMain(DWin_00734E10 *);
  V4 V4 V1 V1 V1 virtual DWin_00734E10 *Main(); virtual void Show(DWin_00734E10 *);
  V1 V1 V1 virtual int Modal(DWin_00734E10 *);
};
struct DWm_00734E10 { V4 V1 V1 virtual void Pop(DWin_00734E10 *); V1 V1 V1 virtual void Push(DWin_00734E10 *, int); };
struct DG94_00734E10 { V16 V1 virtual void Refresh(); };
struct DGs_00734E10 { char pad[0x4ec]; char b; };
extern void *DAT_00b43cc0_00734E10;
extern DWm_00734E10 *DAT_00b43ce0_00734E10;
extern DGs_00734E10 *DAT_00b43cd8_00734E10;
extern DG94_00734E10 *DAT_00b43c94_00734E10;
DApp_00734E10 *FUN_00913c46_00734E10();
DWin_00734E10 *FUN_005f9390_00734E10(unsigned *, void *, unsigned);
struct cDlg_00734E10 { unsigned char DoDialog(); };
#pragma code_seg(".text$00734E10")
unsigned char cDlg_00734E10::DoDialog()
{
    DApp_00734E10 *app = FUN_00913c46_00734E10();
    DWin_00734E10 *mw = app->Main();
    Btn_00734E10 **a_7;
    if (mw)
    {
        mw->AddRef();
    }
    char res = 0;
    void *parent = DAT_00b43cc0_00734E10;
    if (!parent)
    {
        if (mw)
        {
            mw->Release();
        }
        return 0;
    }
    unsigned key[3];
    key[0] = 0;
    key[1] = 0x96a006b0;
    key[2] = 0x8a4d0a17;
    DWin_00734E10 *w = FUN_005f9390_00734E10(key, parent, 0x6a4d0a59);
    if (w)
    {
        w->SetProc(this);
        Btn_00734E10 *q;
        void * a_48 = &q;
        if (w->QI(0x5386d516, a_48))
        {
            q->Set(0);
            q->Release();
        }
        DGs_00734E10 *gs;
        DAT_00b43ce0_00734E10->Push(w, 1);
        int r = app->Modal(w);
        DAT_00b43ce0_00734E10->Pop(w);
        Btn_00734E10 *btn = 0;
        res = (r == 0x6a4d0a6b);
        gs = DAT_00b43cd8_00734E10;
        char old = gs->b;
        a_7 = &btn;
        if (w->Child(0x6a4d345b, 0x8810, a_7))
        {
            gs->b = !btn->Get();
        }
        if (old != gs->b)
        {
            DAT_00b43c94_00734E10->Refresh();
        }
        app->End(w);
        w->Release();
        if (app->IsMain(mw))
        {
            app->Show(mw);
        }
        if (btn)
        {
            btn->Release();
        }
    }
    if (mw)
    {
        mw->Release();
    }
    return res;
}
#pragma code_seg()


