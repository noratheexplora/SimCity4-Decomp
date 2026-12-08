//@@block 007AFAA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct G574Base { virtual void q(); virtual void AddRef(); virtual void Release(); };
struct G574Win : G574Base {
  V1 virtual void f10(); V1 V1 V1 virtual void f20x(); virtual void f24(bool); virtual bool f28();
  V16 V4 V1 virtual void f80(void*);
};
struct G574Ref { G574Win* p; void** PP(); };
struct G574City { int x0, x4, x8, xc, x10, x14; unsigned char x18; };
struct G574Region : G574Base {
  V1 V4 virtual void f20(); V1 V1 virtual void** f2c(int,int); V1 V1 virtual void f38(void*); V1 virtual bool f40(G574Region*, void*, int, int);
};
struct G574Mgr : G574Base {
  V1 V4 virtual G574Region* f20(); virtual void f24(int); V1 virtual G574Region* f2c(int); virtual void f30(int);
};
struct G574Prefs { char pad[0xf04]; unsigned char f04, f05, f06; };
struct G574App : G574Base {
  V4 V4 virtual void f2c(int); virtual void f30(int);
  V16 V4 V1 virtual G574Mgr* f88(); V1 V1 V1 virtual G574Prefs* f98();
};
struct G574B1 { char c; };
struct G574View {
  void EnableGrid(G574B1);
  G574City* GetSelectedCity();
  void SetMapMode(unsigned);
  void UpdateCity(G574City*);
};
struct G574Screen : G574Base {
  V16 V16 V1 V1 virtual bool GetChild(unsigned, unsigned, void*);
  char p4[0x44];
  int x48;
  char p4c[0xe0 - 0x4c];
  G574View* view;
  char pe4[0x1a4 - 0xe4];
  int x1a4;
  int x1a8;
  char p1ac[0x1fd - 0x1ac];
  unsigned char b1fd;
  void ShowPanel(int);
  void SetPrefsRegion();
  void SetPrefsPosition();
  void* GetOrCreateCity(G574City*, int);
  bool LaunchCity(void*);
  void RestoreSignposts();
  void SnapshotsDefault(G574City*);
  void RecalcImages(G574City*);
  void UpdatePopulation();
  bool GZOnCommand(int, unsigned);
};
struct G574Video : G574Base { V1 V1 virtual void f14(int); char pad[0x1c]; G574Video(); bool Modal(); };
struct G574Game : G574Base { V1 V1 virtual void f14(int); char pad[0xc]; G574Game(); bool Modal(); };
struct G574Audio : G574Base { V1 V1 virtual void f14(); char pad[0x7c]; G574Audio(); bool Modal(); };
struct G574RefV { G574Video* p; void init(G574Video*); };
struct G574RefG { G574Game* p; void init(G574Game*); };
struct G574RefA { G574Audio* p; void init(G574Audio*); };
struct G574Str { void* v; int p4; int p8; int pc; int p10; void ctor(); void dtor(); };
struct G574SL { char b[0x20]; void ctor(unsigned, unsigned, int); void dtor(); };
extern G574App* g574_app;
extern unsigned g574_mapTbl[];
extern void* g574_zoomTbl[];
int g574_new(G574Screen*);
int g574_load(G574Screen*);
bool g574_del(G574Screen*);
bool g574_delCity(G574Screen*);
bool g574_confirm(G574SL*, G574SL*, G574SL*, int);
bool g574_import(G574Screen*, int, int, int*, int*, int*, G574Str*);
bool g574_read(G574Str*, void**);
void g574_msg(G574SL*, int);
void g574_vis(G574Screen*, unsigned, bool, int);
void g574_vis(G574Screen*, unsigned, int, int);
struct G574SimX : G574Base { virtual void f0c(); };
G574SimX* g574_sim();
void g574_snap(int, int);
struct G574Album : G574Base { void GoTo(int); void Modal(); };
G574Album* g574_album(int, int, int, int);

#pragma code_seg(".text$007AFAA0")
bool G574Screen::GZOnCommand(int cmd, unsigned id)
{
    G574Ref r;
    if (cmd == 0x287259f7)
    {
        if (id == 0xea5a96e6)
        {
            r.p = 0;
            if (GetChild(0xea5a96e6, 0x8810, &r.p))
            {
                char b = r.p->f28();
                G574B1 v;
                v.c = b;
                view->EnableGrid(v);
                g574_app->f98()->f04 = b;
            }
            if (r.p)
            {
                r.p->Release();
                return true;
            }
        }
    }
    else
    {
        if (cmd != 0x287259f6)
        {
            return true;
        }
        switch (id)
        {
            case 0x9ebf2c3:
            ShowPanel(2);
            return true;
            case 0x9ebf2bd:
            ShowPanel(0);
            return true;
            case 0x98f4f6c:
            {
                G574RefV w;
                G574Video* d = w.p;
                w.init(new G574Video);
                d->f14(0);
                d->Modal();
                d->Release();
                return true;
            }
            case 0x9ebf2c8:
            ShowPanel(1);
            return true;
            case 0x26c10a3e:
            SetPrefsRegion();
            SetPrefsPosition();
            g574_app->f2c(1);
            r.p = 0;
            if (GetChild(0x26c10a3e, 0x8810, r.PP()))
            {
                r.p->f24(false);
            }
            if (r.p)
            {
                r.p->Release();
            }
            return true;
            case 0xa5510a9:
            {
                G574RefG w;
                w.init(new G574Game);
                G574Game* d = w.p;
                d->f14(0);
                d->Modal();
                d->Release();
                return true;
            }
            case 0x2a5b0000:
            {
                int i = g574_new(this);
                if (i >= 0)
                {
                    G574App* a = g574_app;
                    a->f88()->f24(i);
                    SetPrefsRegion();
                    a->f30(0);
                    return true;
                }
                return true;
            }
            case 0x2a5b0002:
            if (g574_del(this))
            {
                G574App* a = g574_app;
                a->f88()->f30(x1a4);
                SetPrefsRegion();
                a->f30(0);
                return true;
            }
            return true;
            case 0x2a5b0001:
            {
                int i = g574_load(this);
                if (i >= 0)
                {
                    G574App* a = g574_app;
                    a->f88()->f24(i);
                    SetPrefsRegion();
                    a->f30(0);
                    return true;
                }
                return true;
            }
            case 0x4a560000:
            {
                G574City* c = view->GetSelectedCity();
                g574_app->f88()->f2c(x1a4);
                AddRef();
                void* rc = GetOrCreateCity(c, 1);
                if (rc && !LaunchCity(rc))
                {
                    RestoreSignposts();
                }
                Release();
                return true;
            }
            case 0x4a560002:
            {
                G574City* c = view->GetSelectedCity();
                G574Str s;
                s.ctor();
                if (GetOrCreateCity(c, 0))
                {
                    G574SL a, b, d;
                    a.ctor(0x6a231eaa, (unsigned)g574_zoomTbl[c->x18], 1);
                    b.ctor(0xa554ae8, 0x4aa59e23, 1);
                    d.ctor(0x6a231eaa, 0xea8dfc1b, 1);
                    if (!g574_confirm(&a, &b, &d, 0))
                    {
                        d.dtor();
                        b.dtor();
                        a.dtor();
                        s.dtor();
                        return true;
                    }
                    d.dtor();
                    b.dtor();
                    a.dtor();
                }
                {
                    G574Mgr* m = g574_app->f88();
                    G574Region* cur = m->f20();
                    cmd = (int)(1 << c->x18);
                    int l18, l14, l1c;
                    if (g574_import(this, cmd, cmd, &l18, &l14, &l1c, &s))
                    {
                        if (s.p4 == s.p8)
                        {
                            G574Region* t = m->f2c(l18);
                            if (t != cur)
                            {
                                t->f20();
                            }
                            void** q = t->f2c(l14, l1c);
                            if (cur->f40(t, *q, c->x8, c->xc))
                            {
                                SetPrefsPosition();
                                g574_app->f30(0);
                                s.dtor();
                                return true;
                            }
                        }
                        else
                        {
                            r.p = 0;
                            if (g574_read(&s, r.PP()))
                            {
                                r.p->f80(&s);
                                bool ok = cur->f40(0, r.p, c->x8, c->xc);
                                r.p->f10();
                                if (r.p)
                                {
                                    G574Win* o = r.p;
                                    r.p = 0;
                                    if (o)
                                    {
                                        o->Release();
                                    }
                                }
                                if (ok)
                                {
                                    SetPrefsPosition();
                                    g574_app->f30(0);
                                }
                            }
                            if (r.p)
                            {
                                r.p->Release();
                            }
                        }
                    }
                }
                s.dtor();
                return true;
            }
            case 0x4a560001:
            RestoreSignposts();
            return true;
            case 0x4a560003:
            if (g574_delCity(this))
            {
                G574City* c = view->GetSelectedCity();
                G574Region* t = g574_app->f88()->f2c(x1a4);
                void* rc = GetOrCreateCity(c, 1);
                t->f38(&rc);
                SnapshotsDefault(c);
                RecalcImages(c);
                view->UpdateCity(c);
                RestoreSignposts();
                UpdatePopulation();
                return true;
            }
            return true;
            case 0x4a779a1a:
            {
                G574SL a;
                a.ctor(0x6a231eaa, 0x4a779d9d, 1);
                g574_msg(&a, 1);
                a.dtor();
                return true;
            }
            case 0x4a779a09:
            {
                G574SL a;
                a.ctor(0x6a231eaa, 0x4a77a0b1, 1);
                g574_msg(&a, 1);
                a.dtor();
                return true;
            }
            case 0x4bb92c1f:
            b1fd = 0;
            g574_vis(this, 0xbb0f5e7, true, 1);
            g574_vis(this, 0x6bb92bca, (int)b1fd, 1);
            return true;
            case 0xa98f4f88:
            {
                G574RefA w;
                G574Audio* d = w.p;
                w.init(new G574Audio);
                d->f14();
                d->Modal();
                d->Release();
                return true;
            }
            case 0x8a1da655:
            g574_sim()->f0c();
            g574_snap(x48, 1);
            return true;
            case 0xca1da670:
            {
                G574Album* al = g574_album(1, 1, x48, 0);
                al->GoTo(0);
                al->Modal();
                if (al)
                {
                    al->Release();
                    return true;
                }
                return true;
            }
            case 0xca5cfee2:
            r.p = 0;
            if (GetChild(0xca5cfee2, 0x8810, r.PP()))
            {
                x1a8 = (unsigned char)r.p->f28();
                RestoreSignposts();
                g574_app->f98()->f05 = (unsigned char)x1a8;
            }
            if (r.p)
            {
                r.p->Release();
            }
            return true;
            case 0xebb91356:
            b1fd = 1;
            g574_vis(this, 0xbb0f5e7, false, 1);
            g574_vis(this, 0x6bb92bca, (int)b1fd, 1);
            return true;
            case 0xaba290e1:
            case 0xaba290f6:
            case 0xcba290ec:
            {
                r.p = 0;
                unsigned i = 0;
                do
                {
                    bool sel = id == g574_mapTbl[i];
                    if (sel)
                    {
                        view->SetMapMode(i);
                        g574_app->f98()->f06 = (unsigned char)i;
                    }
                    if (r.p)
                    {
                        G574Win* o = r.p;
                        r.p = 0;
                        o->Release();
                    }
                    if (GetChild(g574_mapTbl[i], 0x8810, &r.p))
                    {
                        r.p->f24(sel);
                    }
                    ++i;
                }
                while (i < 3);
                g574_vis(this, 0xbb0f5e7, (bool)(b1fd == 0 && id != 0xaba290e1), 1);
                g574_vis(this, 0x6bb92bca, (bool)(b1fd != 0 && id != 0xaba290e1), 1);
                if (r.p)
                {
                    r.p->Release();
                    return true;
                }
                return true;
            }
        }
    }
    return true;
}
#pragma code_seg()
