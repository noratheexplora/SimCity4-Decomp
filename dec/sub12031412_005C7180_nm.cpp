//@@block 005C7180
#define G553_V1(a) virtual void a();
#define G553_V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define G553_V8(a) G553_V4(a##a) G553_V4(a##b)
#define G553_V16(a) G553_V8(a##c) G553_V8(a##d)
extern void* g553_strvt[];
void* G553New(unsigned n);
void G553Delete(void* p);
struct G553Str {
    void** vt; char* b; char* e; char* cap; int x;
    void Init();
    void Fini();
    int Find(const char* s, int a, int c);
    __forceinline void Build() {
        b = 0; e = 0; cap = 0;
        char* m = (char*)G553New(8);
        cap = m + 8; b = m; e = m; *m = 0;
        vt = g553_strvt; x = 0;
    }
    __forceinline void Kill() {
        vt = g553_strvt;
        if (b) G553Delete(b);
    }
};
struct G553Var {
    G553_V4(a) G553_V4(b) G553_V1(c)
    virtual bool Bool();
    G553_V8(d) G553_V4(e) G553_V1(f0) G553_V1(f1)
    virtual unsigned Uint();
    G553_V1(g0) G553_V1(g1)
    virtual int Int();
    G553_V8(h)
    virtual float Float();
    G553_V16(i) G553_V1(j0) G553_V1(j1)
    virtual void GetStr(G553Str& s);
};
struct G553Param {
    G553_V4(a) G553_V1(b)
    virtual G553Var* Get(int i);
    virtual G553Var* Opt(int i);
    G553_V4(c)
    virtual bool Is(int i, const char* s, int c);
};
struct G553Vnt;
struct G553Res {
    G553_V4(a) G553_V1(b0) G553_V1(b1) G553_V1(b2)
    virtual void Value(int i, const G553Vnt& v);
    G553_V1(c0) G553_V1(c1)
    virtual void Set(int s);
};
struct G553Msg {
    G553_V4(a)
    virtual unsigned Type();
    G553_V4(b) G553_V1(c)
    virtual G553Param* Data();
    G553_V4(d)
    virtual G553Res* Result();
};
struct G553Cast {
    G553_V1(a0) G553_V1(a1)
    virtual void Release();
    G553_V4(b) G553_V1(c0) G553_V1(c1) G553_V1(c2)
    virtual void F28(int a, int b);
    G553_V16(d) G553_V16(e)
    virtual void Fac(int a, int b);
};
struct G553Win {
    virtual bool QI(unsigned id, void** o);
    G553_V1(a1)
    virtual void Release();
    G553_V16(b) G553_V16(c)
    virtual G553Win* Child(unsigned id);
    G553_V4(d) G553_V1(e)
    virtual int Fa4();
    virtual int Fa8();
    G553_V1(f)
    G553_V8(g) G553_V4(h)
    virtual void Fe0(int x, int y);
    G553_V1(i0) G553_V1(i1) G553_V1(i2)
    virtual void Ff0(int* x, int* y);
    G553_V8(j)
    virtual void F114();
    virtual void F118();
    G553_V1(k0) G553_V1(k1) G553_V1(k2)
    virtual void F128(G553Str& s);
};
struct G553Ev {
    int t; int x; int y; int z; int w;
    G553Ev(int t_, int x_, int y_) : t(t_), x(x_), y(y_), z(0) {}
};
struct G553Mgr {
    G553_V8(a) G553_V4(b) G553_V1(c0) G553_V1(c1) G553_V1(c2)
    virtual void F3c(G553Win* w, G553Ev* e);
    G553_V4(d) G553_V1(e0) G553_V1(e1) G553_V1(e2)
    virtual void F5c(G553Win* w);
    G553_V16(f) G553_V1(g)
    virtual int Fa4(G553Win* w);
    G553_V1(h0) G553_V1(h1)
    virtual void Fb0(G553Str& a, G553Str& b, unsigned c, bool d, int e);
};
struct G553Ref {
    G553Cast* p;
    G553Ref() : p(0) {}
    ~G553Ref() { if (p) p->Release(); }
    void** Addr();
};
struct G553Vnt {
    void* vt; int data[2]; short refs; short type; int count;
    G553Vnt(int v);
    ~G553Vnt();
};
struct G553Key { int a; unsigned b; unsigned c; };
void G553Delay(int ms, int n);
G553Win* G553Create(G553Key* k, G553Win* parent, unsigned id);
struct G553Sys {
    int pad[6];
    G553Mgr* mgr;
    G553Win* root;
    G553Win* GetWindow(G553Param* p);
    void MoveCursor(int x, int y, float f, bool c, G553Res* r);
    short Enable(bool a, bool k, bool m);
    int Conv(G553Str& s);
    void Gen(int t, int st, int k1, int k2, int mods);
    bool DoMessage(G553Msg* msg);
};
#pragma code_seg(".text$005C7180")
bool G553Sys::DoMessage(G553Msg* msg)
{
    unsigned type = msg->Type();
    G553Param* p = msg->Data();
    G553Res* r = msg->Result();
    switch (type)
    {
    case 0x2ba12da6:
    {
        G553Win* w = GetWindow(p);
        r->Set(2);
        if (w)
        {
            G553Ref a;
            if (w->QI(0x4132242b, a.Addr()))
            {
                int v = p->Get(2)->Int();
                a.p->F28(v, 1);
                r->Set(0);
            }
            else
            {
                G553Ref b;
                if (w->QI(0xdaa6b9be, b.Addr()))
                {
                    int x = p->Get(2)->Int();
                    int y = p->Get(3)->Int();
                    b.p->Fac(y, x);
                    r->Set(0);
                }
            }
        }
        return true;
    }
    case 0x0ba11ef8:
    {
        int x = p->Get(0)->Int();
        int y = p->Get(1)->Int();
        float f = p->Get(2)->Float();
        bool c = p->Get(3)->Bool();
        MoveCursor(x, y, f, c, r);
        return true;
    }
    case 0x4ba12ce5:
    {
        G553Win* w = GetWindow(p);
        r->Set(2);
        if (w)
        {
            int x = w->Fa4() / 2;
            int y = w->Fa8() / 2;
            w->Ff0(&x, &y);
            float f = p->Get(2)->Float();
            bool c = p->Get(3)->Bool();
            MoveCursor(x, y, f, c, r);
            r->Set(0);
        }
        return true;
    }
    case 0x4ba12cee:
    {
        bool a = p->Get(0)->Bool();
        bool k = p->Is(1, "keyboard", 0) || p->Is(2, "keyboard", 0);
        bool m = p->Is(1, "cursor", 0) || p->Is(2, "cursor", 0)
            || p->Is(1, "mouse", 0) || p->Is(2, "mouse", 0);
        Enable(a, k, m);
        return true;
    }
    case 0x8ba12cf2:
    {
        int t = 0, st = 0, k2 = 0, mods = 0;
        if (p->Is(0, "key", 0))
            t = 1;
        else if (p->Is(0, "cursorKey", 0))
            t = 2;
        else if (p->Is(0, "char", 0))
            t = 3;
        else if (p->Is(0, "cursorMove", 0))
            t = 4;
        else if (p->Is(0, "cursorWheel", 0))
            t = 5;
        if (p->Is(1, "stroke", 0))
            st = 1;
        else if (p->Is(1, "up", 0))
            st = 2;
        else if (p->Is(1, "down", 0))
            st = 3;
        else if (p->Is(1, "move", 0))
            st = 4;
        int k1 = p->Get(2)->Int();
        if (k1 == 0 && (t == 1 || t == 2 || t == 3))
        {
            G553Str s;
            s.Init();
            p->Get(2)->GetStr(s);
            k1 = Conv(s);
            s.Fini();
        }
        if (t == 1 || t == 2 || t == 3)
        {
            G553Str s;
            s.Init();
            p->Get(3)->GetStr(s);
            k2 = Conv(s);
            s.Fini();
        }
        G553Str s;
        s.Init();
        G553Var* v[3];
        v[0] = p->Opt(4);
        v[1] = p->Opt(5);
        v[2] = p->Opt(6);
        for (int i = 0; i < 3; i++)
        {
            if (v[i])
            {
                v[i]->GetStr(s);
                if (s.Find("con", 0, 0) == 0)
                    mods |= 2;
                else if (s.Find("shi", 0, 0) == 0)
                    mods |= 1;
                else if (s.Find("alt", 0, 0) == 0)
                    mods |= 4;
            }
        }
        Gen(t, st, k1, k2, mods);
        s.Kill();
        return true;
    }
    case 0x4bb151b8:
    {
        G553Win* w = GetWindow(p);
        r->Set(2);
        if (w)
        {
            int x = p->Get(2)->Int();
            int y = p->Get(3)->Int();
            w->Fe0(x, y);
            r->Set(0);
        }
        return true;
    }
    case 0x4ba6c540:
        if (p->Get(2)->Bool())
        {
            while (!GetWindow(p))
                G553Delay(100, 1);
        }
        else if (!GetWindow(p))
        {
            r->Set(1);
        }
        return true;
    case 0x8ba12d0f:
    {
        G553Str a, b;
        a.Build();
        p->Get(0)->GetStr(a);
        b.Build();
        p->Get(1)->GetStr(b);
        unsigned u = p->Get(2)->Uint();
        bool c = p->Get(3)->Bool();
        mgr->Fb0(a, b, u, c, 0);
        a.Kill();
        b.Kill();
        return true;
    }
    case 0xabb17c0e:
    {
        unsigned id = p->Get(0)->Uint();
        unsigned ch = p->Get(1)->Uint();
        G553Key key;
        key.c = p->Get(2)->Uint();
        key.a = 0;
        key.b = 0x96a006b0;
        r->Set(2);
        G553Win* rw = root;
        if (rw)
        {
            G553Win* parent = ch ? rw->Child(ch) : rw;
            if (parent)
            {
                G553Win* n = G553Create(&key, parent, id);
                if (n)
                {
                    int res = 0;
                    if (p->Is(-2, "Modal", 0))
                    {
                        res = mgr->Fa4(n);
                        if (!p->Is(-2, "NoDestroy", 0))
                            mgr->F5c(n);
                    }
                    r->Value(0, G553Vnt(res));
                    r->Set(0);
                    n->Release();
                }
            }
        }
        return true;
    }
    case 0xabb151c8:
    {
        G553Win* w = GetWindow(p);
        r->Set(2);
        if (w)
        {
            if (p->Get(2)->Bool())
                w->F114();
            else
                w->F118();
            r->Set(0);
        }
        return true;
    }
    case 0xaba12ce8:
        if (GetWindow(p))
            r->Set(0);
        else
            r->Set(2);
        return true;
    case 0xcba12cfa:
    {
        G553Win* w = GetWindow(p);
        r->Set(2);
        if (w)
        {
            G553Cast* q = 0;
            if (w->QI(0x8810, (void**)&q))
            {
                {
                    G553Ev e(7, w->Fa4() / 2, w->Fa8() / 2);
                    mgr->F3c(w, &e);
                }
                {
                    G553Ev e(10, w->Fa4() / 2, w->Fa8() / 2);
                    mgr->F3c(w, &e);
                }
                r->Set(0);
            }
            if (q)
                q->Release();
        }
        return true;
    }
    case 0xebb151d7:
    {
        G553Win* w = GetWindow(p);
        r->Set(2);
        if (w)
        {
            mgr->F5c(w);
            r->Set(0);
        }
        return true;
    }
    case 0xeba12cfd:
    {
        G553Win* w = GetWindow(p);
        r->Set(2);
        if (w)
        {
            G553Str s;
            s.Init();
            p->Get(2)->GetStr(s);
            w->F128(s);
            r->Set(0);
            s.Fini();
        }
        return true;
    }
    case 0x2bb153d0:
    case 0xcbb153e3:
        r->Set(2);
        break;
    }
    return true;
}
#pragma code_seg()
// submitted: wave17-e; model Claude Opus 5.5
// fixes-bug: best draft drops r->Set(2) in case 0x4ba12ce5, passes root instead of root->Child(ch) to the create call in 0xabb17c0e, skips r->Set(0) after F114, builds string b after reading into it in 0x8ba12d0f and writes e.z after the F3c call
// improves: 005C7180
