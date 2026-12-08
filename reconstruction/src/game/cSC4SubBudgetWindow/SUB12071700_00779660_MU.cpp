//@@block 00779660
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct RC_00779660 { int a, b, c, d; };
struct IW_00779660 {
    V4 V4 V4 V1 V1 virtual void AddChild(IW_00779660*);
    V16 V4 V4 V1 V1 virtual int Width(); virtual int Height();
    V4 V1 virtual struct RC_00779660 *Rect();
    V4 V1 V1 virtual void SetRect(int,int,int,int); virtual void SetPos(int,int);
    V4 V1 V1 V1 virtual void SetText(int);
    V1 V1 V1 virtual void SetFlag(int,int);
};
struct Win {
    V1 V1 virtual void Release(); virtual IW_00779660 *W(); V1 virtual void Pos(int,int);
    V4 virtual void SetFont(int); V4 V1 V1 V1 virtual void SetColor(int);
    V1 V1 virtual void SetAlign(int);
};
struct WCM_00779660 { V4 V1 virtual int Str(int); V1 V1 V1 V4 virtual Win *Make(int,int); };
struct GS_00779660 { V16 V16 V1 V1 virtual int Color(int,int,int); };
WCM_00779660 *RZ_WCM_00779660();
GS_00779660 *RZ_GS_00779660();
struct SBW_00779660 { int add_text(IW_00779660 *par, int A1, int A2, int A3, int A4, int mode, int A6, int A7, int A8, int A9); };
#pragma code_seg(".text$00779660")
int SBW_00779660::add_text(IW_00779660 *par, int A1, int A2, int A3, int A4, int mode, int A6, int A7, int A8, int A9)
{
    Win *w = RZ_WCM_00779660()->Make(A1, A4);
    w->W()->SetText(A1);
    w->SetColor(RZ_WCM_00779660()->Str(A6));
    w->SetFont(RZ_GS_00779660()->Color(A7, A8, A9));
    w->Pos(0, 0);
    A1 = w->W()->Width();
    RC_00779660 r = *w->W()->Rect();
    w->W()->SetRect(r.c, r.b, 1000, r.d);
    if (mode == 6)
    {
        IW_00779660 *a = w->W();
        IW_00779660 *b = w->W();
        b->SetPos(A2 - a->Width(), A3);
    }
    else
    {
        if (mode == 0)
        {
            w->W()->SetPos(A2, A3);
        }
        else
        {
            if (mode == 0x63)
            {
                IW_00779660 *b = w->W();
                b->SetRect(A2, A3, par->Width() - A2 - A2, par->Height() - A3);
                mode = 0;
                w->W()->SetPos(A2, A3);
            }
        }
    }
    w->SetAlign(mode);
    w->W()->SetFlag(0x800, 0);
    w->W()->SetFlag(0x8000, 0);
    par->AddChild(w->W());
    w->Release();
    return A1;
}
#pragma code_seg()
// submitted: ef-c; model claude-opus-5-5
