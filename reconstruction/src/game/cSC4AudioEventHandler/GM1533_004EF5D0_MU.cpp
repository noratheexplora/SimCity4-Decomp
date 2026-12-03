//@@block 004EF5D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
struct cIGZUnknownE_004EF5D0 { virtual bool QueryInterface(unsigned long, void **); virtual void AddRef(); virtual void Release(); };
template <class T> struct ARefE_004EF5D0 {
    T *p;
    __forceinline ARefE_004EF5D0() : p(0) {}
    __forceinline ARefE_004EF5D0(T *q) : p(q) { if (p) p->AddRef(); }
    __forceinline ~ARefE_004EF5D0() { if (p) p->Release(); }
    T *operator->() const { return p; }
    void **AsPPVoid() { return (void **)&p; }
};
struct cRectE_004EF5D0 { int x0, y0, x1, y1; bool Contains(int x, int y) const { return x >= x0 && y >= y0 && x <= x1 && y <= y1; } };
struct cPointE_004EF5D0 { int x, y; cPointE_004EF5D0() {} };
struct cIGZWinE_004EF5D0 : cIGZUnknownE_004EF5D0 { VS16 VS16 VS4 VS4 VS4 virtual void GetArea(cRectE_004EF5D0 &); };
struct cIGZMessage2StandardE_004EF5D0 : cIGZUnknownE_004EF5D0 { VS4 VS1 VS1 virtual int GetType(); virtual cPointE_004EF5D0 GetPoint(); };
struct cISC4AudioE_004EF5D0 : cIGZUnknownE_004EF5D0 { VS4 VS4 virtual void Play(int, unsigned long, int, int, int); };
extern cISC4AudioE_004EF5D0 *DAT_00b43cb8_004EF5D0;
struct WinRootE_004EF5D0 { int a, b; cIGZWinE_004EF5D0 *win; };
struct cSC4AudioEventHandler_004EF5D0 {
    int pad[11];
    WinRootE_004EF5D0 **root;
    bool HandleMouseMessagesForModalWindow(cIGZUnknownE_004EF5D0 *msg);
};
#pragma code_seg(".text$004EF5D0")
bool cSC4AudioEventHandler_004EF5D0::HandleMouseMessagesForModalWindow(cIGZUnknownE_004EF5D0 *msg)
{
    ARefE_004EF5D0<cIGZWinE_004EF5D0> win((*root)->win);
    ARefE_004EF5D0<cIGZMessage2StandardE_004EF5D0> m;
    if (msg->QueryInterface(0x1a0c615f, m.AsPPVoid()))
    {
        if (m->GetType() == 7 || m->GetType() == 9 || m->GetType() == 8)
        {
            cRectE_004EF5D0 r;
            win->GetArea(r);
            if (!r.Contains(m->GetPoint().x, m->GetPoint().y))
            {
                ARefE_004EF5D0<cISC4AudioE_004EF5D0> a(DAT_00b43cb8_004EF5D0);
                if (!a.p)
                    return false;
                a->Play(1, 0xaa62c9d5, 0, 0, 0);
            }
        }
    }
    return true;
}
#pragma code_seg()



