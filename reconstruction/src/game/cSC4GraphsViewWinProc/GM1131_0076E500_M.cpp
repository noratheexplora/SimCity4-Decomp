// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4GraphsViewWinProc_VT {        // vtable 00ab4fe0, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
//@@block 0076E500
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Wnd14 { V64 V4 V1 V1 V1 virtual bool IsVisible(); };
struct Btn { V64 V4 V1 virtual void Hide(); virtual void Show(); };
struct UIMsg { int type; unsigned m4; unsigned m8; };
struct Obj { virtual void QI(); virtual void AddRef(); virtual void Release(); V1 virtual int GetValue(); };
struct W { V16 V16 V4 V1 virtual bool Get(unsigned, unsigned, void**); };
bool FilterUICommandMessage(UIMsg*);
struct GV {
    void* vt0; void* vt1; char p0[0xc]; unsigned cur; Wnd14* w; Btn* b1; Btn* b2;
    char p1[5]; bool expanded; char p2[0x22]; int scale;
    void SetTimeScale(int); void SelectOption(unsigned); void ShowGraph(unsigned);
    void RefreshGraph(); void SetExpanded(bool);
};
struct GVProc {
    void* vt; char p0[0xc]; unsigned cur; Wnd14* w; Btn* b1; Btn* b2;
    char p1[5]; bool expanded; char p2[0x22]; int scale;
    bool DoWinProcMessage(W*, UIMsg*);
};
#define G ((GV*)((char*)this - 4))
#pragma code_seg(".text$0076E500")
bool GVProc::DoWinProcMessage(W* win, UIMsg* msg)
{
    // KEEP-WORSE
    if (!w->IsVisible())
    {
        return false;
    }
    if (msg->type == 3)
    {
        if (!FilterUICommandMessage(msg))
        {
            return true;
        }
        if (msg->m4 != 0x287259f6)
        {
            if (msg->m4 == 0x887113a3 && msg->m8 == 0xea4a7cf2)
            {
                Obj* o;
                if (win->Get(0xea4a7cf2, 0x21325207, (void**)&o))
                {
                    if (scale != o->GetValue())
                    {
                        G->SetTimeScale(o->GetValue());
                    }
                    o->Release();
                    return false;
                }
            }
        }
        else
        {
            unsigned id = msg->m8;
            switch (id)
            {
                case 0xa8b7e00:
                b2->Show();
                b1->Hide();
                expanded = false;
                break;
                case 0xa8b7e01:
                b1->Show();
                b2->Hide();
                expanded = true;
                return false;
                case 0xca8b82f9:
                G->SetExpanded(!expanded);
                return false;
                default:
                if (id >= 0x4000 && id < 0x5000)
                {
                    GV* g = G;
                    unsigned k = id & 0xff;
                    g->b1->Show();
                    g->b2->Hide();
                    g->expanded = true;
                    g->SelectOption(k);
                    if (cur != k)
                    {
                        g->ShowGraph(k);
                        cur = k;
                        return false;
                    }
                }
                else if (id >= 0x4000000 && id < 0x4000020)
                {
                    G->RefreshGraph();
                    return false;
                }
                break;
            }
        }
    }
    return false;
}
#pragma code_seg()









