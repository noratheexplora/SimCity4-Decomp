// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4GamePreferencesWinProc_VT_0076AC30 {        // vtable 00ab4b64, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoWinProcMessage_0076AC30(int, int);   // +0xc
    virtual int DoWinMsg_0076AC30(int, int, int, int, int);   // +0x10
    virtual int ShowDialog(int);   // +0x14
    virtual int Shutdown();   // +0x18
};
// ---- end generated types ----
//@@block 0076AC30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int u32_0076AC30;
struct Win {
  V4 V4 V1 V1 V1 virtual Win* parent();
  V16 V4 V1 V1 V1 virtual Win* child(u32_0076AC30 id);
  V1 virtual char query(u32_0076AC30 id, u32_0076AC30 iid, void* out);
  V1 V1 V1 virtual int w(); virtual int h();
  V4 V4 virtual void setW(int v); virtual void setH(int v);
  V4 V4 V4 V1 V1 V1 virtual void set(int a, int b);
  V16 V1 virtual void listen(Win* w);
};
struct Btn_0076AC30 { V1 V1 virtual void rel(); virtual Win* win(); V1 V1 virtual void on(); virtual void off(); };
struct Hold_0076AC30 { V1 V1 virtual void rel(); virtual Win* win(); V1 V1 V1 virtual void show(void* d); };
struct Entry_0076AC30 { int id; int a; int b; };
struct Key { int a; u32_0076AC30 b; int c; };
extern char g_init659, g_open659_0076AC30;
extern Entry_0076AC30 g_tab659_0076AC30[1];
extern void* g_prefs659_0076AC30;
inline char* GetPrefs659_0076AC30() { return (char*)g_prefs659_0076AC30; }
extern int g_flag659_0076AC30;
char Create659_0076AC30(Key* k, int z, int b, u32_0076AC30 iid, Hold_0076AC30** out);
struct Dlg_0076AC30 { void* vt; Hold_0076AC30* hold; char* prefs; char ShowDialog(Btn_0076AC30* p); };
#define CHECK(ID, OFF) \
  win = (*ph)->win(); \
  if (p) { Btn_0076AC30* o = p; p = 0; o->rel(); } \
  if (win->query(ID, 0x8810, &p)) { \
    if (self->prefs[OFF]) p->on(); else p->off(); \
  }
#define LISTEN_0076AC30(ID) { Hold_0076AC30* h = *ph; h->win()->child(ID)->listen(h->win()); }
#define PLISTEN_0076AC30(ID) { Hold_0076AC30* h = *ph; h->win()->parent()->child(ID)->listen(h->win()); }
#pragma code_seg(".text$0076AC30")
char Dlg_0076AC30::ShowDialog(Btn_0076AC30* p)
{
    Dlg_0076AC30* self = this;
    int i;
    Entry_0076AC30* e;
    Entry_0076AC30* en;
    Key key;
    Hold_0076AC30** ph;
    Win* win;
    int w, h0;
    if (!g_init659)
    {
        g_init659 = 1;
        g_open659_0076AC30 = 0;
        search:
        i = 0;
        e = g_tab659_0076AC30;
        do
        {
            if (e->id == (int)p)
            {
                goto found;
            }
            e++;
            i++;
        }
        while ((int)e < (int)(g_tab659_0076AC30 + 1));
        return 0;
        seen:
        if (g_open659_0076AC30)
        {
            return 1;
            found:
            en = &g_tab659_0076AC30[i];
            if (en != 0)
            {
                ph = &hold;
                key.a = 0;
                key.b = 0x96a006b0;
                key.c = en->a;
                if (*ph)
                {
                    Hold_0076AC30* o = *ph;
                    *ph = 0;
                    o->rel();
                }
                if (Create659_0076AC30(&key, 0, en->b, 0x5386d516, ph))
                {
                    Win* par = (*ph)->win()->parent();
                    if (par)
                    {
                        w = par->w();
                        h0 = par->h();
                    }
                    else
                    {
                        w = 0x280;
                        h0 = 0x1e0;
                    }
                    (*ph)->win()->setW(w);
                    (*ph)->win()->setH(h0);
                    (*ph)->win()->child(0x2a57dc83)->set(1, 0);
                    (*ph)->win()->child(0x2a57db84)->set(1, 1);
                    if (self->prefs == 0)
                    {
                        if ((self->prefs = GetPrefs659_0076AC30()) == 0)
                        {
                            goto tail;
                        }
                    }
                    p = 0;
                    CHECK(0x4a7f19f2, 0xf08)
      CHECK(0x4a7f19f3, 0xf09)
      CHECK(0x4a7f19f4, 0x4ec)
      CHECK(0x4a7f19f5, 0xf0b)
      CHECK(0x4a7f19f6, 0xf0a)
      LISTEN_0076AC30(0x6a57da48)
      LISTEN_0076AC30(0xea57da59)
      LISTEN_0076AC30(0x0a57da65)
      win = (*ph)->win();
                    if (p)
                    {
                        Btn_0076AC30* o = p;
                        p = 0;
                        o->rel();
                    }
                    void* a_75 = &p;
                    if (win->query(0xea5e99d9, 0x8810, a_75))
                    {
                        if (g_flag659_0076AC30 == 0)
                        {
                            Hold_0076AC30* h = *ph;
                            p->win()->listen(h->win());
                        }
                        else
                        {
                            p->win()->set(2, 0);
                        }
                    }
                    PLISTEN_0076AC30(0xea57db7e)
      PLISTEN_0076AC30(0xea57db7f)
      if (p) p->rel();
                    tail:
                    g_open659_0076AC30 = 1;
                    (*ph)->win();
                    (*ph)->show(self);
                }
            }
            return 0;
        }
        else
        {
            goto search;
        }
    }
    else
    {
        goto seen;
    }
}
#pragma code_seg()







