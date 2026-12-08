//@@block 007E8F30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rect { int x0, y0, x1, y1; };
struct Inner { V16 V16 V16 V4 V1 V1 virtual void SetRect(Rect* r); V4 V4 V4 V1 V1 V1 virtual void Hide(); };
struct Wnd { V1 V1 V1 virtual Inner* Get(); V4 virtual void Move(Rect* r); };
struct Panel { V4 V4 V1 virtual int GetW(); virtual int GetH(); };
struct Pt { int x, y; };
struct View {
    char p0[0x3b4]; int state; unsigned p3b8; float timer; Pt pos; Pt pos2; Panel* panel; Wnd* wnd;
    void SetCostIndicatorAlpha(char a); void Tick(float dt);
};
#pragma code_seg(".text$007E8F30")
void View::Tick(float dt)
{
    if (wnd)
    {
        Pt p = pos;
        if (state == 2)
        {
            float t = timer - dt * 1000.0;
            timer = t;
            if (t <= 0.0)
            {
                state = 0;
                wnd->Get()->Hide();
                return;
            }
            p = pos2;
            p.y = (int)(p.y - (1500.0f - t) * 0.13333334f);
            SetCostIndicatorAlpha((int)(t * 0.17f));
        }
        Panel* pn = panel;
        int h = pn->GetH();
        int w = pn->GetW();
        Rect r;
        r.x1 = p.x - 15;
        r.x0 = r.x1 - w;
        r.y0 = p.y - 15;
        r.y1 = r.y0 + h;
        wnd->Get()->SetRect(&r);
        int dx = -r.x0;
        int dy = -r.y0;
        r.x0 += dx;
        r.x1 += dx;
        r.y0 += dy;
        r.y1 += dy;
        wnd->Move(&r);
    }
}
#pragma code_seg()

// submitted: exp-c; model claude-opus-5-5
// improves: 007E8F30
