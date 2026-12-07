// @place 00430CE0 ?Update@LyLayer_00430CE0@@QAE_NXZ
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct LyItem_00430CE0 {
    V1 virtual void AddRef(); virtual void Release(); V4 V1 V1 virtual int GetW(); virtual int GetH();
};
struct LySrc_00430CE0 {
    V1 virtual void AddRef(); virtual void Release(); V4 virtual int Count(); virtual LyItem_00430CE0 *Get(int);
    V4 virtual void SetState(int, int);
};
struct LyProv_00430CE0 { V16 V16 V16 V4 V4 V4 virtual LySrc_00430CE0 *GetB(); virtual LySrc_00430CE0 *GetA(); };
struct LyWin_00430CE0 { V16 V16 V4 V4 V1 virtual int MinW(); virtual int MinH(); V4 V4 V1 V1 virtual void SetMin(int, int); };
struct LyHost_00430CE0 { V1 V1 V1 virtual LyWin_00430CE0 *GetWin(); };
struct LyVec_00430CE0 {
    LyItem_00430CE0 **b, **e, **c;
    LyItem_00430CE0 **Erase(LyItem_00430CE0 **f, LyItem_00430CE0 **l);
    void Resize(int n);
};
struct LyLayer_00430CE0 {
    char pad[0x14];
    LySrc_00430CE0 *cur;
    LyProv_00430CE0 *prov;
    LyHost_00430CE0 *host;
    LyVec_00430CE0 items;
    bool Update();
};

bool LyLayer_00430CE0::Update()
{
    if (cur) {
        cur->SetState(4, 1);
        cur->SetState(2, 0);
        if (cur) {
            LySrc_00430CE0 *t = cur;
            cur = 0;
            t->Release();
        }
        items.Erase(items.b, items.e);
    }
    int changed = 0;
    LySrc_00430CE0 *p = prov->GetA();
    if (p) {
        int n = p->Count();
        items.Resize(n);
        if (n > 0)
        for (int i = 0; i < n; i++) {
            LyItem_00430CE0 **slot = &items.b[i];
            if (*slot) {
                LyItem_00430CE0 *t = *slot;
                *slot = 0;
                t->Release();
            }
            LyItem_00430CE0 *q = p->Get(i);
            if (q) {
                LyItem_00430CE0 *old = *slot;
                if (q != old) {
                    q->AddRef();
                    *slot = q;
                    if (old)
                        old->Release();
                }
                changed = 1;
            }
        }
        if (changed) {
            LySrc_00430CE0 *old = cur;
            if (p != old) {
                p->AddRef();
                cur = p;
                if (old)
                    old->Release();
            }
            cur->SetState(2, 1);
        } else {
            p->SetState(4, 1);
        }
    }
    p = prov->GetB();
    if (!cur && p) {
        int n = p->Count();
        items.Resize(n);
        if (n > 0)
        for (int i = 0; i < n; i++) {
            LyItem_00430CE0 **slot = &items.b[i];
            if (*slot) {
                LyItem_00430CE0 *t = *slot;
                *slot = 0;
                t->Release();
            }
            LyItem_00430CE0 *q = p->Get(i);
            if (q) {
                LyItem_00430CE0 *old = *slot;
                if (q != old) {
                    q->AddRef();
                    *slot = q;
                    if (old)
                        old->Release();
                }
            }
        }
        LySrc_00430CE0 *old = cur;
        if (p != old) {
            p->AddRef();
            cur = p;
            if (old)
                old->Release();
        }
        cur->SetState(2, 1);
    }
    int n = items.e - items.b;
    int mw = 0, mh = 0;
    for (int i = 0; i < n; i++) {
        int w = items.b[i]->GetW();
        if (w > mw) mw = w;
        int h = items.b[i]->GetH();
        if (h > mh) mh = h;
    }
    LyWin_00430CE0 *win = host->GetWin();
    if (win->MinW() < mw || win->MinH() < mh)
        win->SetMin(mw, mh);
    return items.b != items.e;
}
// submitted: draft2-a; model claude-opus-5-5
