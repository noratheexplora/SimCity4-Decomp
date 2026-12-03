//@@block 00779B80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rc_779 { int x0, y0, x1, y1; };
struct Font_779 { V16 V16 V1 V1 V1 virtual int Height(); };
struct WG_779 { V16 V16 V16 V4 V1 V1 virtual void SetArea(const Rc_779*); V4 V4 V1 virtual void SetID(int); V1 V1 V1 virtual void SetFlag(int, int); };
struct Win_779 { V1 V1 virtual void Release(); virtual WG_779* Gen(); V4 V1 V1 virtual void SetText(void*); V4 V1 V1 V1 virtual void SetFont(Font_779*); V1 V1 virtual void Set21(int); };
struct WCM_779 { V4 V1 virtual Font_779* GetFont(int); V4 V1 V1 V1 virtual Win_779* Create(int, int); };
struct GS_779 { V16 V16 V1 V1 virtual void* Get(int, int, int); };
struct Par_779 { V4 V4 V4 V1 V1 virtual void Add(WG_779*); };
WCM_779* WCM_779f();
GS_779* GS_779f();
#pragma code_seg(".text$00779B80")
int __stdcall AddFixedText_779(Par_779* par, int id, int x, int y, int w, int a5, int a6, int fontId, int s0, int s1, int s2) {
    Font_779* font = WCM_779f()->GetFont(fontId);
    Win_779* win = WCM_779f()->Create(id, a5);
    win->Gen()->SetID(id);
    win->SetText(GS_779f()->Get(s0, s1, s2));
    if (font) {
        win->SetFont(font);
        WG_779* g = win->Gen();
        int h = font->Height();
        Rc_779 r;
        r.y0 = y;
        r.x0 = x;
        r.x1 = x + w;
        r.y1 = h + y;
        g->SetArea(&r);
    }
    win->Set21(a6);
    win->Gen()->SetFlag(0x800, 0);
    win->Gen()->SetFlag(0x8000, 0);
    par->Add(win->Gen());
    win->Release();
    return w;
}
#pragma code_seg()




