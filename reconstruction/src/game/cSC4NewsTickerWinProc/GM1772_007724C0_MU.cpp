//@@block 007724C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect4_007724C0 { int x0, y0, x1, y1; };
struct Panel_007724C0;
struct Win {
    virtual char QI(unsigned id, Win** out);
    virtual void AddRef();
    virtual void Release();
    virtual void* Parent();
    V1 V1 V1
    virtual void SetListener(void* p);
    virtual void Move(int a, int b, int c, int d);
    V1
    virtual void Show();
    virtual void GetRect(Rect4_007724C0* r);
    V16 V4 V4 V1
    virtual void Find(unsigned a, unsigned b, Win** out);
    V16 V16 V16
    virtual void SetOwner(void* p);
};
struct Root { V16 V16 V1 V1 V1 virtual Win* Child(unsigned id); };
struct Panel_007724C0 { V4 V4 V1 V1 V1 virtual Root* GetRoot(); };
struct RectSrc_007724C0 { V16 V16 V16 virtual Rect4_007724C0* Area(); };
struct WinSrc_007724C0 { virtual char QI(unsigned, Win**); V1 V1 virtual RectSrc_007724C0* Parent(); };
struct FontMgr2_007724C0 { V16 V16 V1 V1 V1 virtual unsigned Height(); };
struct Wcm_007724C0 { V4 V1 virtual FontMgr2_007724C0* Get(unsigned id); };
Wcm_007724C0* RZ_WCM_007724C0();
struct Slider_007724C0 { V16 V16 V4 V4 V1 virtual unsigned Lo(); virtual unsigned Hi(); V4 V4 V1 V1 virtual void SetRange(unsigned a, unsigned b); };
struct TickTimer_007724C0 { V4 V4 V1 virtual void Set(void* fn, void* who); };
void FUN_00772440_007724C0();
template <class T> inline const T &Min7_007724C0(const T &a, const T &b) { return b < a ? b : a; }
template <class T> inline const T &Min8_007724C0(const T &a, const T &b) { return a < b ? a : b; }
struct NewsTicker_007724C0 {
    V4 V1 V1 virtual void Layout();
    char pad4[8];
    char inited;
    char padd[3];
    TickTimer_007724C0 timer;
    char pad14[0x24];
    Win* m38;
    Win* m3c;
    int pad40;
    Win* m44;
    char pad48[0x1c];
    Rect4_007724C0 area;
    char pad74[0xc];
    unsigned line;
    char Init(Win* w);
};
#pragma code_seg(".text$007724C0")
char NewsTicker_007724C0::Init(Win* w)
{
    if (!inited) {
        Win* old = m44;
        if (w != old) {
            if (w)
                w->AddRef();
            m44 = w;
            if (old)
                old->Release();
        }
        if (m44)
            m44->SetListener(pad4);
        {
            Rect4_007724C0 r;
            r.x0 = 0;
            r.y0 = 0;
            r.x1 = 0;
            r.y1 = 0;
            m44->GetRect(&r);
        }
        Layout();
        Panel_007724C0* p = (Panel_007724C0*)m44->Parent();
        Root* root = p->GetRoot();
        root->Child(0xca2aedcc)->SetOwner(p);
        root->Child(0xca2aedcd)->SetOwner(p);
        root->Child(0x4a231510)->SetOwner(p);
        Win* o = root->Child(0xaa231508);
        if (m38) {
            Win* t = m38;
            m38 = 0;
            t->Release();
        }
        o->Find(0x6a231531, 0xca1492a2, &m38);
        o = root->Child(0xca2aedc0);
        if (m3c) {
            Win* t = m3c;
            m3c = 0;
            t->Release();
        }
        o->Find(0xaa12f33c, 0xca1492a2, &m3c);
        m3c->Show();
        m3c->Move(0, 0, 0, 0);
        area = *((WinSrc_007724C0*)m3c)->Parent()->Area();
        Win* sp = 0;
        o = root->Child(0xaa231508);
        if (sp) {
            Win* t = sp;
            sp = 0;
            t->Release();
        }
        if (o->QI(0x5386d516, &sp)) {
            Rect4_007724C0 r;
            r.x0 = 0;
            r.y0 = 0;
            r.x1 = 0;
            r.y1 = 0;
            sp->GetRect(&r);
        }
        timer.Set((void*)FUN_00772440_007724C0, this);
        unsigned h = RZ_WCM_007724C0()->Get(0xaa0f4ab4)->Height();
        line = h;
        area.y1 = h * 3 + area.y0;
        Slider_007724C0* s = (Slider_007724C0*)root->Child(0xca2aeec0);
        if (s) {
            unsigned lo = s->Lo();
            unsigned v = line * 2;
            unsigned hi = s->Hi();
            s->SetRange(lo, Min8_007724C0(v, hi));
        }
        inited = 1;
        if (sp)
            sp->Release();
    }
    return 1;
}
#pragma code_seg()



